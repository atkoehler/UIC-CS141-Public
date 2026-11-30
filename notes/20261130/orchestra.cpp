#include <iostream>

#include "instrument.h"
#include "orchestra.h"

using namespace std;

// Constructor
Orchestra::Orchestra() : head(nullptr), tail(nullptr), chairs(0) {}

// Destructor
Orchestra::~Orchestra() 
{
    // Iteratively destroy the list to prevent 
    // recursive destructor stack overflows
    while (head != nullptr) 
    {
        // Move the next node into head, 
        // automatically destroying the old head
        head = std::move(head->next);
    }

    tail = nullptr;
    chairs = 0;
}


size_t Orchestra::size() const
{
    return chairs;
}


void Orchestra::playConcert() const 
{
    cout << "=== Orchestra Concert Begins ===" << endl;
    
    ChairNode* current = head.get();
    while (current != nullptr) 
    {
        if (current->instrument) 
        {
            current->instrument->play();
        }
        current = current->next.get();
    }
    
    cout << "=== Orchestra Concert Concludes ===" << endl;
}

void Orchestra::printChairs() const 
{
    cout << "=== Orchestra Chairs ===" << endl;
    
    // Start at the head of the list using a raw observing pointer
    ChairNode* current = head.get();
    
    // Traverse until we fall off the end of the list
    while (current != nullptr) 
    {
        // Ensure the chair actually has an instrument before calling printInfo
        if (current->instrument) 
        {
            current->instrument->printInfo();
        }
        
        // Move to the next node
        current = current->next.get();
    }
}


void Orchestra::addBack(unique_ptr<Instrument> inst) 
{
    auto newNode = make_unique<ChairNode>(std::move(inst));
    
    if (size() == 0)  
    {
        // List is empty, head and tail point to the same new node
        head = std::move(newNode);
        tail = head.get();
    } 
    else 
    {
        // Link current tail to new node, then update tail
        tail->next = std::move(newNode);
        tail = tail->next.get(); 
    }

    chairs++;
}

// void Orchestra::addBackWithoutTail(std::unique_ptr<Instrument> inst) 
// {
//     auto newNode = std::make_unique<ChairNode>(std::move(inst));
    
//     // Is the list is empty?
//     if (!head) 
//     {
//         head = std::move(newNode);
//     } 
//     else 
//     {
//         // We must start at the beginning to find the end
//         ChairNode* current = head.get();
        
//         // Walk through the list until we find the node whose 'next' is nullptr
//         while (current->next != nullptr) 
//         {
//             current = current->next.get();
//         }
        
//         // We found the last node, now link the new node to it
//         current->next = std::move(newNode);
//     }
// }



void Orchestra::addFront(unique_ptr<Instrument> inst) 
{
    auto newNode = make_unique<ChairNode>(std::move(inst));
    
    if (size() == 0)  
    {
        // List is empty, head and tail point to the same new node
        head = std::move(newNode);
        tail = head.get();
    } 
    else 
    {
        // Link new node to current head, then update head
        newNode->next = std::move(head);
        head = std::move(newNode);

        // Note: tail does not change when adding to front of non-empty list
    }
    
    chairs++;
}

void Orchestra::addAfter(std::unique_ptr<Instrument> inst, size_t location)
{
    // 1. First, verify the location is valid using the size() function
    if (location >= size())
    {
        cerr << "Error: Location " << location << " is out of bounds." << endl;
        return;
    }

    // 2. Start at the head of the list
    ChairNode* current = head.get();
    
    // 3. Traverse the list to the exact location 
    // (Since we already checked size(), a simple for-loop is safe)
    for (size_t i = 0; i < location; ++i)
    {
        current = current->next.get();
    }

    // 4. Create the new node
    auto newNode = std::make_unique<ChairNode>(std::move(inst));

    // 5. Point the new node's 'next' to whatever the current node is pointing to
    newNode->next = std::move(current->next);

    // 6. If we just added this node to the very end of the list, update the tail pointer
    if (newNode->next == nullptr)
    {
        tail = newNode.get();
    }

    // 7. Finally, point the current node to the new node to complete the link
    current->next = std::move(newNode);

    // Adding something to the Linked List, update the size
    chairs++;
}


unique_ptr<ChairNode> Orchestra::extractMinimum() 
{
    // If the list is empty, return nothing
    if (size() == 0) 
    {
        return nullptr;
    }

    // Trackers for traversing the list
    ChairNode* minPrev = nullptr;
    ChairNode* minNode = head.get();
    
    ChairNode* prev = head.get();
    ChairNode* current = head->next.get();

    // 1. Find the minimum node AND its previous node
    while (current != nullptr) 
    {
        if (current->instrument && minNode->instrument) 
        {
            if (*(current->instrument) < *(minNode->instrument)) 
            {
                minNode = current;
                minPrev = prev;
            }
        }
        prev = current;
        current = current->next.get();
    }

    // 2. Detach the minimum node from the list
    unique_ptr<ChairNode> extractedNode;
    
    if (minPrev == nullptr) 
    {
        // The minimum was the very first node (head)
        extractedNode = std::move(head);
        head = std::move(extractedNode->next);
    } 
    else 
    {
        // The minimum was somewhere in the middle or end
        extractedNode = std::move(minPrev->next);
        minPrev->next = std::move(extractedNode->next);
    }

    // Check if the node we just extracted was the tail
    if (extractedNode.get() == tail) 
    {
        // The node before it becomes the new tail.
        tail = minPrev; 
    }

    // Safely clear the extracted node's next pointer before returning it
    extractedNode->next = nullptr;
    
    // We pulled something from the Linked List, update the size
    chairs--;

    return extractedNode;
}


void Orchestra::sortChairs()
{
    if (size() <= 1)
    {
        return;
    }

    Orchestra sortedList;

    // Pull the smallest chair from this list and append its instrument to sortedList
    while (size() > 0)
    {
        unique_ptr<ChairNode> minNode = extractMinimum();
        sortedList.addBack(std::move(minNode->instrument));
    }

    // Transfer ownership of the sorted list back into this Orchestra
    head = std::move(sortedList.head);
    tail = sortedList.tail;
    chairs = sortedList.chairs;

    // Reset the temporary Orchestra's remaining members before it goes out of scope
    sortedList.tail = nullptr;
    sortedList.chairs = 0;
}