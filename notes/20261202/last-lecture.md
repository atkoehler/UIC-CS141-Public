---
marp: true
theme: default
size: 16:9
paginate: true
math: katex
footer: "The Last Lecture: Debugging Your Learning Stack"
---

<!-- _class: lead title -->
<!-- _paginate: false -->
<!-- _footer: "" -->

###### Computer Science + Learning Science

# The Last Lecture
## Debugging Your Learning Stack

* `5 Talks · 5 Minutes Each · 1 Sheet of Paper`

> ![headshot](https://avatars.githubusercontent.com/u/2749309?v=4)
>
> **Adam T Koehler, PhD**
>
> Clinical Associate Professor
>
> University of Illinois Chicago

<!--
[SLIDE 1 · 0:00–1:15 · Opening]
- Ask students to close laptops halfway (or all the way), flip phones face down, and put a pen on top of their reflection sheet.
- Wait 5 seconds until the room settles.
- Frame: Zero new C++ syntax, zero new libraries, zero homework today. You already survived jumping from Python or Java into Modern C++ in Program Design II. Today is about the one piece of hardware you carry into finals next week and every future CS course.
- Click 2 reveals the format subtitle.
-->

---

<!-- _class: punch -->

## The Hardware Nobody Gave You a Manual For

| When Your Code Crashes | When Your Studying Crashes |
| :--- | :--- |
| You inspect the error trace, isolate the faulty assumption, and patch how you used the machine. | You blame yourself: *"Maybe I'm just bad at CS. Maybe I don't belong here."* |
| We spent 15 weeks learning how Modern C++ manages memory, references, types, and object lifecycles. | Nobody hands you the user manual for college-level studying—regardless of what your high school felt like. |

* Most of the time, it's not an intelligence bug. It's a **runtime bug**.

<!--
[SLIDE 2 · 1:15–2:45]
- Normalize the transition: Whether high school felt easy without much studying or felt like a different world, college CS breaks old study habits fast.
- Smart, capable students default to habits that feel productive (rereading slides, 2x lectures, nodding at AI fixes, cramming) and blame themselves when those habits crash on closed-book exams.
- Click 2: Reveal the runtime-bug punchline.
-->

---

## How Today Runs

- **5 Lightning Talks** — 5:00 hard clock each; I stop talking when the timer hits zero.
- **Front of Your Sheet (Areas 1–5)** — 2 to 3 minutes after each talk for the scientific label + your reflection.
- **Front of Your Sheet (Area 6)** — Final summative game plan at the end of class.
- **Back of Your Sheet (Blank)** — Scratch space for any live exercises, sketches, or code traces.

> Nobody is grading this sheet for correctness, but you will *submit to gradescope for lecture participation*. We encourage you to keep the sheet on your desk or in your continual view and memory through finals week and on into the next semester.

<!--
[SLIDE 3 · 2:45–5:00]
- Hold up the sheet and show both sides: Front has Areas 1–5 for the five talks plus Area 6 for the final lock-in; Back is intentionally blank for any non-reflection tasks or scratch work.
- Promise to cut yourself off at 5:00 sharp so reflection time stays protected, and confirm nothing is graded.
- Advance immediately to Slide 4 and start the first 5:00 timer.
-->

---

<!-- footer: "The Last Lecture: Debugging Your Learning Stack · Talk 1 of 5" -->

## Why "That Makes Sense!" Is a Lie

- **Show of hands:** Ever watch live coding, skim a solution, or accept an AI fix for a C++ bug thinking *"Yep, got it"*


<!--
[SLIDE 4.1 · Talk 1 · 5:00–5:45]
- Start with the show of hands.
- Give 10 full seconds of silence for the std::vector in-place reversal mental test—don't rush past the silence.
- Optional upgrade: Give 20 seconds to flip to the blank back of the sheet and write the loop (`for (size_t i = 0; i < vec.size() / 2; ++i)`) and 3-line `temp` swap using `vec.size() - 1 - i` cold—watching pens stall on the midpoint bound or overwrite order makes the fluency gap unmistakable.
-->

---

<!-- footer: "The Last Lecture: Debugging Your Learning Stack · Talk 1 of 5" -->

## Why "That Makes Sense!" Is a Lie

- **Show of hands:** Ever watch live coding, skim a solution, or accept an AI fix for a C++ bug thinking *"Yep, got it"*

- **Leave Hands Up If:** You then blank out on a quiz one or two days later?


<!--
[SLIDE 4.2 · Talk 1 · 5:00–5:45]
- Start with the show of hands.
- Give 10 full seconds of silence for the std::vector in-place reversal mental test—don't rush past the silence.
- Optional upgrade: Give 20 seconds to flip to the blank back of the sheet and write the loop (`for (size_t i = 0; i < vec.size() / 2; ++i)`) and 3-line `temp` swap using `vec.size() - 1 - i` cold—watching pens stall on the midpoint bound or overwrite order makes the fluency gap unmistakable.
-->

---


<!-- footer: "The Last Lecture: Debugging Your Learning Stack · Talk 1 of 5" -->

## Why "That Makes Sense!" Is a Lie

- **Show of hands:** Ever watch live coding, skim a solution, or accept an AI fix for a C++ bug thinking *"Yep, got it"*—then blank out on a quiz two days later?

> **20-Second Mental Test (No Screens, No Pens):**
> Mentally write the exact **initialization**, **loop condition**, **loop update step**, **index math**, and **3-line `temp` swap** to reverse a `vector` in-place.

- Notice that sudden fog between **"I recognized it"** and **"I can build it from scratch"**?

<!--
[SLIDE 4.3 · Talk 1 · 5:00–5:45]
- Start with the show of hands.
- Give 10 full seconds of silence for the std::vector in-place reversal mental test—don't rush past the silence.
- Optional upgrade: Give 20 seconds to flip to the blank back of the sheet and write the loop (`for (size_t i = 0; i < vec.size() / 2; ++i)`) and 3-line `temp` swap using `vec.size() - 1 - i` cold—watching pens stall on the midpoint bound or overwrite order makes the fluency gap unmistakable.
-->

---

<!-- _class: punch -->

## Recognition Is Cheap. Generation Is Expensive.

| Reading Working C++ | Writing C++ From a Blank Screen |
| :--- | :--- |
| **$O(1)$ lookup:** Fast, smooth recognition—especially when the logic looks familiar from Python or Java. | **Full construction:** Forces you to coordinate syntax, `const`, references, ownership, and edge cases at once. |
| Measures how familiar an idea feels *right now*, not whether it is wired into long-term memory. | Exposes every missing link immediately—and wires durable recall every time you rebuild it. |

* Reading a solution or an AI diff runs a **visual verification check**—not a local install.

<!--
[SLIDE 5 · Talk 1 · 5:45–6:45]
- Keep formal jargon out until Slide 8.
- Highlight the Python/Java trap: because you already know what loops, lists, and functions do from your first programming course, reading C++ looks deceptively familiar—until you have to produce the exact C++ semantics cold.
- Click 2: Reveal punchline.
-->

---

## Where Students Get Caught

- **Nodding through live coding:** Watching someone else write a polymorphic hierarchy or operator overload smoothly feels like writing it yourself.
- **Skimming posted solutions:** Seeing a finished destructor, `unique_ptr`, or recursive function makes every line look obvious in hindsight.
- **Accepting an AI bug fix:** Letting a chat tool patch your reference parameter or `std::move` error hides whether you can rebuild the logic once the tab closes.

> **The Exam Reality:** Clean homework output can mask an inability to write five lines of Modern C++ cold on a closed-book final.

<!--
[SLIDE 6 · Talk 1 · 6:45–7:45]
- Call out how generative AI turbocharges this trap in C++: one pasted error message yields a clean, compiling fix that skips the exact mental construction you need for exams.
-->

---

## Flip Recognition Into Ownership

| Finals Week: The Blank-Page Protocol | Future CS Courses & Interviews |
| :--- | :--- |
| **The Move:** After reviewing a problem set, solution, or AI walkthrough, **close every tab, wait 10 minutes, and write or trace it on blank paper.** | **The Reality:** You will often deal with prior existing code and also may be able to generates boilerplate in seconds. Upper-division courses and your future employer assume you can reason about memory and design without a safety net. |
| **The Payoff:** Waiting 10 minutes flushes short-term echo. Finding the exact line where you freeze *this week* saves exam points next week. | **The Payoff:** Your value as a computer scientist is **owning the mental model** well enough to verify, debug, and architect what comes next. |

<!--
[SLIDE 7 · Talk 1 · 7:45–9:15]
- Highlight why the 10-minute wait matters: rewriting immediately just echoes short-term memory.
- Keep an eye on the 5:00 clock—leave 15 seconds for Click 1 on Slide 8.
-->

---

<!-- _class: reveal -->

## Why "That Makes Sense!" Is a Lie

* **The Science — Illusion of Competence & Processing Fluency** *(Robert & Elizabeth Bjork)*: Mistaking how smoothly information flows *in* for how reliably you can pull it *out*.
* **Front · Area 1 (2:30 Solo):**
  - **Top line:** Write **Illusion of Competence / Processing Fluency**.
  - **Concept:** Name one final-exam topic *(e.g., copy vs. move, polymorphism, smart pointers, operator overloading, recursion)* you feel "okay about" only because it made sense when someone else showed it.
  - **Blank-page check:** Write the exact class, function, or trace you will rebuild from zero without notes before exam day.

<!--
[SLIDE 8 · Talk 1 · 9:15–13:00]
- Click 1 (last 15 sec of talk): Reveal the science name and tell students to label the top of Area 1.
- Click 2: Reveal the prompt and start a visible 2:30 silent countdown timer.

[BRIDGE -> TALK 2 · 0:15 · Let timer chime, then clear pens before advancing to Slide 9]
"Finish the word you're on—and now put your pen all the way down. Bug #1 was trusting a smooth explanation. Bug #2 happens the moment you actually sit down to trace C++ code and feel your brain hit a wall. Hands off your pens. Five minutes on the clock—here we go."
-->

---

<!-- footer: "The Last Lecture: Debugging Your Learning Stack · Talk 2 of 5" -->

## Why Staring at Code Breaks Your Brain

> **Round 1 — Hands Off Pens & Keyboards.**
> Starting state: `int x = 4`, `int y = 7`, `double z = 2.5`

- Listen closely and track **4 quick updates** purely in your head.
- **Bonus constraint:** Hold the **last 4 digits of your phone number** in mind at the same time.

<!--
[SLIDE 9 · Talk 2 · 13:00–13:45]
- Start the 5:00 timer.
- Read aloud smoothly without putting the steps on screen:
  "Swap x and y. Add static_cast<int>(z) to x. Double y. Subtract the original x from z—and hold all three final values while also keeping the last four digits of your phone number in mind."
- Answer key for you: Start (x=4, y=7, z=2.5) -> Swap x & y (x=7, y=4) -> Add static_cast<int>(z) to x (7 + 2 -> x=9) -> Double y (y=8) -> Subtract original x from z (2.5 - 4 -> z=-1.5). Final: x=9, y=8, z=-1.5.
- Pause 5 seconds. Ask: "Who dropped a variable—or forgot whether z truncated?"
- Optional 15-sec Round 2: "Flip to the blank back of your sheet, write x, y, z across the top, and watch how effortless those exact four steps become on paper."
-->

---

<!-- _class: punch -->

## Tiny RAM, Huge Disk

| Active Workspace (RAM) | Long-Term Memory (Disk) |
| :--- | :--- |
| Holds only **~4 unfamiliar chunks** at once—every brand-new C++ detail eats its own slot. | Practically unlimited storage organized into **compiled chunks** *(idioms, patterns, mental models)*. |
| Jumping from Python/Java to C++ explodes old 1-slot habits into `const`, references, heap ownership, and types. | Senior devs don't have bigger RAM—they just compress Modern C++ idioms into single pre-compiled slots. |

* When new syntax + distractions eat your 4 slots, your brain hits an instant **stack overflow**.

<!--
[SLIDE 10 · Talk 2 · 13:45–14:45]
- Validate why Program Design II felt mentally heavier than their first programming course: in Python or Java, creating an object or passing a parameter took 1 chunk of RAM. In your first C++ course, value vs. reference, const, stack vs. heap, and ownership temporarily take all 4 slots by themselves.
- Click 2: Reveal punchline.
-->

---

## Where Students Get Caught

- **Coding straight into an IDE:** Designing an inheritance hierarchy or class interface while simultaneously fighting new C++ syntax with zero sketch.
- **Split-attention setups:** Discord, 12 browser tabs, and phone notifications silently stealing half your active slots.
- **Heroic mental tracing:** Staring harder at recursive calls, reference parameters, or dynamic memory updates instead of drawing them out.

> **The Catch:** Staring harder doesn't expand RAM—it just burns energy reloading state you already dropped.

<!--
[SLIDE 11 · Talk 2 · 14:45–15:45]
- Connect to the exhausted feeling of staring at a single recursive function or pointer bug for 40 minutes without making progress.
-->

---

## Offload State to Protect Bandwidth

| Finals Week: Scratch Paper = Extra RAM | Future CS Codebases |
| :--- | :--- |
| **The Move:** The second a problem gets multi-step, **draw a stack/heap box diagram, recursion call tree, or class hierarchy.** Clear competing tabs and silence your phone while studying. | **The Reality:** Data structures, C/systems labs, multi-file projects, and concurrency permanently exceed human RAM—even for senior engineers. |
| **The Payoff:** Frees your 4 active slots for logic and stops reference-aliasing, pointer, or base-case slips under exam pressure. | **The Payoff:** Externalizing state on paper and decomposing into small helper functions isn't beginner training wheels—it's standard engineering practice. |

<!--
[SLIDE 12 · Talk 2 · 15:45–17:15]
- Reframe scratch paper: drawing stack/heap boxes and recursion trees is not a crutch for beginners—it's how experienced engineers stay sane in C++ and systems courses.
-->

---

<!-- _class: reveal -->

## Why Staring at Code Breaks Your Brain

* **The Science — Cognitive Load Theory & Working Memory Limits** *(John Sweller; Nelson Cowan)*: Working memory caps out near 4 novel items; extraneous clutter steals bandwidth from learning.
* **Front · Area 2 (2:30 Solo):**
  - **Top line:** Write **Cognitive Load / Working Memory Limits**.
  - **Scratch-paper move:** Name the heaviest multi-step topic on your final *(recursion, stack/heap & smart pointers, polymorphism, copy/move lifecycle)* and the exact diagram you will draw automatically *(sketch one on the back if helpful)*.
  - **Cut clutter:** Write one distraction you will physically remove from your study space this week.

<!--
[SLIDE 13 · Talk 2 · 17:15–21:00]
- Click 1: Reveal formal term for the top of Area 2.
- Click 2: Reveal prompt and run a visible 2:30 silent countdown timer.

[BRIDGE -> TALK 3 · 0:15 · Keep the pace crisp as you advance to Slide 14]
"Wrap up that last note and look up here. So you tested yourself on a blank page, you dumped your variables and diagrams onto scratch paper—and your C++ code still breaks. What you do in the next ten seconds separates real debugging from gambling. Clock's running—Bug #3."
-->

---

<!-- footer: "The Last Lecture: Debugging Your Learning Stack · Talk 3 of 5" -->

## The Compiler Isn't a Slot Machine

> **Honest Confessional:**
> 1. Compiler spits 40 lines of red text &rarr; Toss `&`, `*`, or `const` onto a parameter &rarr; Click Run.
> 2. Still broken &rarr; Slap `std::move(...)` or `virtual` onto another line &rarr; Pray to the autograder.

- When it finally compiled and turned green, did you know **why**—or did three cherries just line up?

<!--
[SLIDE 14 · Talk 3 · 21:00–21:45]
- Start the 5:00 timer.
- Ask for an honest show of hands—let the room laugh at the universal Program Design II experience of tossing `&`, `*`, and `const` at compiler errors.
- Land the follow-up question cleanly before advancing to Slide 15.
-->

---

<!-- _class: punch -->

## Binary Search vs. Random Walk

| Hypothesis Debugging | Syntax Roulette |
| :--- | :--- |
| **Binary search on your mental model:** State what a line, overload, or destructor *must* do before running it. | **Undirected random walk:** Tweak `&`, `*`, `const`, or loop bounds until the red text goes away. |
| When reality disagrees, the mismatch produces a sharp **diagnostic diff** that updates your understanding. | Because your brain never committed to a prediction, a passing test leaves your mental model unchanged. |

* Struggle builds durable mastery **only** when a concrete prediction fails.

<!--
[SLIDE 15 · Talk 3 · 21:45–22:45]
- Clarify the nuance: confusion alone does not teach. What wires memory is a prediction error—committing to "the derived destructor should run when this unique_ptr leaves scope" or "this reference parameter should mutate the caller's object" and discovering it didn't.
- Click 2: Reveal punchline.
-->

---

## Where Students Get Caught

- **Tweak-and-pray C++ edits:** Sprinkling `&`, `*`, `const`, or `virtual` without reading the **first** line of the compiler error.
- **Instant AI triage:** Pasting a wall of C++ type or template errors into chat in five seconds—erasing the exact friction that fixes your mental model.
- **Answer-key peeking:** Missing a practice-exam trace or polymorphism question, glancing at the solution, nodding *"oops,"* and moving on without diagnosing why.

<!--
[SLIDE 16 · Talk 3 · 22:45–23:45]
- Connect compiler errors, runtime crashes, and missed practice-exam questions to the same root behavior: skipping the diagnostic step.
-->

---

## Turn Errors Into Diagnostic Data

| Finals Week: Diagnose Every Miss | Future CS Without Autograders |
| :--- | :--- |
| **The Move:** Before reading a practice exam answer key, write one sentence stating **what you predicted** vs. **what actually happened** *(which overload ran, whether a copy or move fired, where ownership went)*. | **The Reality:** In data structures, systems labs, and industry codebases, there is no green autograder telling you *"Test 4 failed"*—just a segfault or silent logic bug. |
| **The Payoff:** Every missed practice question patches a specific faulty assumption instead of repeating on the final. | **The Payoff:** Treating errors as diagnostic evidence—predict, inspect, verify—is the core engineering loop for your entire degree and career. |

<!--
[SLIDE 17 · Talk 3 · 23:45–25:15]
- Remind them that autograder training wheels come off sooner than they expect—building hypothesis debugging now pays off massively in Data Structures and Systems next year.
-->

---

<!-- _class: reveal -->

## The Compiler Isn't a Slot Machine

* **The Science — Productive Failure & Desirable Difficulties** *(Manu Kapur; Robert Bjork)*: Deliberate friction builds deeper transfer than smooth walkthroughs when failed predictions expose faulty assumptions.
* **Front · Area 3 (90s Solo + 90s Neighbor Swap):**
  - **Top line:** Write **Productive Failure / Desirable Difficulties**.
  - **Debugging contract:** Write **2 diagnostic checks** you will run before checking an answer key or asking an AI.
  - *Examples: read the first compiler error line, predict which overload/override fires, trace 3 recursive calls or pointer states on the back of a sheet.*

<!--
[SLIDE 18 · Talk 3 · 25:15–29:00]
- Click 1: Reveal formal term for the top of Area 3.
- Click 2: Run 90 seconds solo writing, then 90 seconds neighbor swap.

[MIDPOINT CUE · at 1:30]
"Halfway—turn to one person next to you and swap your two-sentence debugging contracts."

[BRIDGE -> TALK 4 · 0:15 · Step forward and raise a hand to cut chatter before Slide 19]
"Finish that last sentence with your neighbor—and bring it back up front in three, two, one. (Pause 2 seconds for quiet.) Hold onto that contract. Bugs #1 through #3 were about coding and problem-solving. Bug #4 is about the week right in front of you: how you actually spend your hours studying for finals. Timer's up."
-->

---

<!-- footer: "The Last Lecture: Debugging Your Learning Stack · Talk 4 of 5" -->

## Stop Rereading, Start Building

> **Hold Up 1 to 5 Fingers (How You Prepped for Your Last Exam):**
> **1** = Mostly reading slides, highlighting notes, rewatching recordings
> **3** = Roughly half reviewing notes, half solving problems
> **5** = Mostly writing C++ from scratch & hand-tracing with notes shut

- Why does a **1 or 2** feel so productive in the moment when every exam evaluates a **5**?

<!--
[SLIDE 19 · Talk 4 · 29:00–29:45]
- Start the 5:00 timer.
- Scan the fingers across the room and call out the spread honestly—most rooms cluster around 2s and 3s.
-->

---

<!-- _class: punch -->

## Read-Only I/O vs. Read-Write Storage

| Passive Review (Input) | Active Retrieval (Output) |
| :--- | :--- |
| **Read-only I/O:** Slides and syntax charts stream smoothly past your eyes without mutating persistent storage. | **Read-write operation:** Pulling an idea *out* of memory physically strengthens the retrieval pathway. |
| Often worked well enough for high-school quizzes—then evaporates a week later on a cumulative college exam. | Feels slower and slightly awkward tonight, then holds up when the exam clock starts. |

* Match your **practice runtime** to your **exam runtime**.

<!--
[SLIDE 20 · Talk 4 · 29:45–30:45]
- Point out why so many bright students get blindsided in their first year of college: passive review often earned A's in high school, so it feels broken when it suddenly stops working on college CS exams.
- Click 2: Reveal punchline.
-->

---

## Where Students Get Caught

- **2&times; lecture marathons:** Rewatching hours of recorded class while half-distracted feels like "putting in time."
- **Color-coded highlighting:** Highlighting legacy vs. modern C++ comparison charts exercises your highlighter, not your recall pathways.
- **Open-notes scrolling:** Reading old working `.cpp` files feels reassuring *precisely because* your brain isn't doing the cold generation required on test day.

<!--
[SLIDE 21 · Talk 4 · 30:45–31:45]
- Tie this straight back to Talk 1: passive review feels good because it runs on processing fluency.
-->

---

## Flip Study Time From Input to Output

| Finals Week: Aim for 70% Output | Future Cumulative CS Courses |
| :--- | :--- |
| **The Move:** Practice in the exact format of **every** final—cold coding Modern C++17–23 *(smart pointers, references, overloads, OOP)*, hand-tracing recursion/memory, and explaining legacy vs. modern tradeoffs aloud with notes shut. | **The Reality:** CS is strictly cumulative. Next semester's Data Structures or Systems course assumes pointers, references, recursion, and object lifecycles are already installed on Day 1. |
| **The Payoff:** Works across *every* class on your finals schedule (CS, math, science, writing) and eliminates test-day shock. | **The Payoff:** Writing core skills to persistent storage now keeps you from re-learning prerequisites every single semester. |

<!--
[SLIDE 22 · Talk 4 · 31:45–33:15]
- Remind students this applies to ALL their finals next week, not just C++.
-->

---

<!-- _class: reveal -->

## Stop Rereading, Start Building

* **The Science — Retrieval Practice (The Testing Effect) & Transfer-Appropriate Processing** *(Roediger & Karpicke; Daniel Willingham: "Memory is the residue of thought")*: Active recall beats passive review, especially when practice matches test conditions.
* **Front · Area 4 (90s Solo + 90s Neighbor Swap):**
  - **Top line:** Write **Retrieval Practice / Transfer-Appropriate Processing**.
  - **Audit split:** Write your current **Input / Output** study split *(e.g., 80% / 20%)* and your **Target split** for finals week.
  - **Swap:** Name **one passive habit** you are cutting and the **exact exam-format drill** replacing it.

<!--
[SLIDE 23 · Talk 4 · 33:15–37:00]
- Click 1: Reveal formal term for the top of Area 4.
- Click 2: Run 90 seconds solo write + 90 seconds neighbor swap.

[MIDPOINT CUE · at 1:30]
"Halfway—tell someone next to you what passive habit you're cutting and what's replacing it."

[BRIDGE -> TALK 5 · 0:15 · Quick countdown to pull the room back cleanly before Slide 24]
"Wrap up that swap and eyes back up here in three, two, one. (Pause 2 seconds.) You just fixed how you study—flipping from passive input to active output. Our final bug isn't about how you study; it's about when. Last five-minute clock of the day—let's run Bug #5."
-->

---

<!-- _class: punch -->
<!-- footer: "The Last Lecture: Debugging Your Learning Stack · Talk 5 of 5" -->

## Why Your Brain Compiles While You Sleep

- **11:30 PM:** Three hours fighting a brutal segfault, recursion bug, or mystery copy/move crash &rarr; Give up and go to sleep.
- **8:15 AM:** In the shower or walking to class &rarr; **Instant fix in five minutes.**

* You wrote zero lines of C++ overnight. **What was your brain doing—and what do you delete when you start 18 hours before a deadline?**

<!--
[SLIDE 24 · Talk 5 · 37:00–37:45]
- Start the final 5:00 timer.
- Show of hands for who has lived the midnight-bug / morning-fix moment—almost everyone raises a hand.
- Click 2: Land the question on what late starts throw away.
-->

---

<!-- _class: punch -->

## Blocking Marathon vs. Background Compiler

- **Slight forgetting is a feature:** Stepping away between short sessions forces harder rebuilds, signaling your brain to store the skill long-term.
- **Mixing problem types builds judgment:** Jumping between topics trains you to *pick* the right tool—not just repeat one chapter's template.
- **Sleep runs offline optimization:** Deep and REM sleep replay daytime neural patterns and save fragile memories into lasting structure.

* Cramming is a **blocking 2 AM thread**. Spacing + mixing + sleep unlock **free background compute**.

<!--
[SLIDE 25 · Talk 5 · 37:45–38:45]
- Hit all three mechanisms plainly without revealing the formal terminology until Slide 28.
- Emphasize: starting early doesn't mean studying *more* total hours—it gets far more mileage out of the exact same hours.
- Click 2: Reveal punchline.
-->

---

## Where Students Get Caught

- **18-hour deadline marathons:** Starting a multi-file C++ project the night before removes every overnight incubation cycle.
- **Night-before all-nighters:** Studying until 4 AM literally deletes the sleep step that saves what you just practiced.
- **Topic-silo studying:** Drilling 10 recursion problems, then 10 operator overloads, then 10 inheritance problems—when a cumulative final blends **polymorphism, smart pointers, and references** in a single question.

<!--
[SLIDE 26 · Talk 5 · 38:45–39:45]
- Point out why students say "I knew how to do each piece on the homework, I just didn't realize how to combine them on the exam!"—that's the cost of siloed studying.
-->

---

## Unlock Free Background Compute

| Finals Week: Space, Mix & Protect Sleep | Future CS: The Day-1 20-Minute Rule |
| :--- | :--- |
| **The Move:** Trade one 8-hour cram for **four 45-minute mixed-topic blocks** *(blending OOP, memory/smart pointers, recursion, and overloads)*—and set a hard night-before sleep cutoff. | **The Move:** Spend just **20 minutes reading the spec and sketching your classes/headers** the day any future project drops. |
| **The Payoff:** Trains pattern recognition for cumulative finals and preserves the overnight save step before exam morning. | **The Payoff:** Queues the architecture early so your brain runs free background compile cycles across multiple nights of sleep. |

<!--
[SLIDE 27 · Talk 5 · 39:45–41:15]
- Emphasize that the Day-1 20-Minute Rule is the lowest-effort, highest-return habit to bring into Data Structures and upper-division projects.
-->

---

<!-- _class: reveal -->

## Why Your Brain Compiles While You Sleep

* **The Science — The Spacing Effect, Interleaving & Sleep Consolidation**: Distributed sessions, mixed problem types, and sleep convert fragile cramming into durable skill.
* **Front · Area 5 (2:30 Solo):**
  - **Top line:** Write **Spacing, Interleaving & Sleep Consolidation**.
  - **Finals schedule:** List **three 30–45 min mixed-topic blocks** between today and your final + your **hard night-before sleep cutoff**.
  - **Future CS:** Write a **one-line Day-1 rule** for starting your first major project next semester.

<!--
[SLIDE 28 · Talk 5 · 41:15–45:00]
- Click 1: Reveal formal term for the top of Area 5.
- Click 2: Start final 2:30 silent countdown timer.

[BRIDGE -> CLOSING SEND-OFF · 0:15 · Drop the rapid-fire pace and let the room breathe before Slide 29]
"Finish putting that Day-1 rule on paper and take a breath. (Pause 2 seconds.) The five-minute clocks are done. Look down across Areas 1 through 5 on the front of your sheet—because together, they aren't five isolated tips. Let's stitch the whole stack together before you head out."
-->

---

<!-- footer: "The Last Lecture: Debugging Your Learning Stack" -->

## Your Complete Operating Manual

1. **Illusion of Competence** &rarr; Don't trust the nod; prove it on a blank page.
2. **Working Memory Limits** &rarr; Protect your 4 slots; offload state to scratch paper.
3. **Productive Failure** &rarr; Stop gambling with the compiler; predict before you run.
4. **Retrieval Practice** &rarr; Cut read-only review; match your exam runtime.
5. **Spacing, Interleaving & Sleep** &rarr; Ditch the 2 AM marathon; run the background compiler.

> Five principles, one closed system—built to outlast every language and framework you'll learn.

<!--
[SLIDE 29 · 45:00–46:00]
- Rapid-fire stitch of Areas 1 through 5 on the front of their sheet.
- Show how they connect: fluency tempts you into passive rereading; working memory limits explain why scratch paper beats staring; prediction errors turn C++ bugs into data; retrieval practice matches the exam; spacing and sleep save it all to disk.
-->

---

## Don't Refactor Your Whole Life. Ship Two Patches.

| Finals Week Move (Next 10 Days) | Next Semester Habit (Future CS) |
| :--- | :--- |
| Pick **ONE** concrete move with a specific trigger *(when and where you'll do it)*. | Pick **ONE** durable upgrade to bring into **Day 1** of your next CS course. |
| *Skip "study more."* Try: **"Close every tab and write a copy constructor + trace 2 recursion problems on blank paper at 7 PM."** | *Skip "start earlier."* Try: **"Spend 20 minutes reading the spec and sketching headers on Day 1."** |

> **Front · Area 6 (90-Second Silent Lock-In):** Review Areas 1–5, divide Area 6 into two lines (**Finals Week** and **Next Semester**), and lock in your two patches.

<!--
[SLIDE 30 · 46:00–47:30]
- Warn against trying to overhaul all five habits tonight and snapping back to defaults by Tuesday.
- Tell them explicitly to split Area 6 into their two summative commitments: one Finals Week Move (with a time/place trigger) and one Next Semester Habit.
- Start a strict 1:30 silent timer and step back from the podium so the room stays genuinely quiet.
-->

---

<!-- _class: lead -->
<!-- _paginate: false -->
<!-- _footer: "" -->

# Friction &ne; "I Don't Belong in CS."
## Friction = New Wiring Being Built.

Smooth and effortless means coasting on what you already know.
Slow, deliberate struggle is the literal sensation of getting stronger.

* Keep the sheet. Get some sleep. Good luck on finals.

<!--
[SLIDE 31 · 47:30–50:00]
- Deliver the closing send-off: Everyone walked into this room from a different starting line—different high schools, Python or Java, different comfort levels. Future CS courses get more ambiguous, starter code gets thinner, autograders fade, and AI tools get louder.
- Remind them how far they've come in 15 weeks of Program Design II—smart pointers, polymorphism, copy/move semantics, and references looked like another language in Week 1, and now they can reason through them.
- Point out that the front side (Areas 1–6) is now their one-page operating manual, and the blank back is ready to serve as their first sheet of scratch paper for finals prep.
- Have them fold the sheet in half, keep it next to their scratch paper during finals week, and tuck it into Day 1's folder next semester.
- Click 2: Reveal closing line. Thank them and dismiss.
-->

---

<!-- _class: refs -->
<!-- _paginate: false -->
<!-- _footer: "" -->

## References & Copyright

- **Talks 1 & 3 (Fluency & Desirable Difficulties):** Bjork, E. L., & Bjork, R. A. (2011). Making things hard on yourself, but in a good way: Creating desirable difficulties to enhance learning. In *Psychology and the Real World* (pp. 56–64). Worth Publishers.
- **Talk 2 (Cognitive Load Theory):** Sweller, J. (1988). Cognitive load during problem solving: Effects on learning. *Cognitive Science*, 12(2), 257–285.
- **Talk 2 (Working Memory Limits):** Cowan, N. (2001). The magical number 4 in short-term memory: A reconsideration of mental storage capacity. *Behavioral and Brain Sciences*, 24(1), 87–114.
- **Talk 3 (Productive Failure):** Kapur, M. (2008). Productive failure. *Cognition and Instruction*, 26(3), 379–424.
- **Talk 4 (Retrieval Practice):** Roediger, H. L., III, & Karpicke, J. D. (2006). Test-enhanced learning: Taking memory tests improves long-term retention. *Psychological Science*, 17(3), 249–255.
- **Talk 4 (Transfer-Appropriate Processing):** Morris, C. D., Bransford, J. D., & Franks, J. J. (1977). Levels of processing versus transfer appropriate processing. *Journal of Verbal Learning and Verbal Behavior*, 16(5), 519–533.
- **Talk 4 (*"Memory is the residue of thought"*):** Willingham, D. T. (2009). *Why Don't Students Like School?* Jossey-Bass.
- **Talk 5 (Spacing Effect):** Cepeda, N. J., Pashler, H., Vul, E., Wixted, J. T., & Rohrer, D. (2006). Distributed practice in verbal recall tasks: A review and quantitative synthesis. *Psychological Bulletin*, 132(3), 354–380.
- **Talk 5 (Interleaving):** Rohrer, D., & Taylor, K. (2007). The shuffling of mathematics problems improves learning. *Instructional Science*, 35(6), 481–498.
- **Talk 5 (Sleep Consolidation):** Diekelmann, S., & Born, J. (2010). The memory function of sleep. *Nature Reviews Neuroscience*, 11(2), 114–126.

> **&copy; 2026 Adam T Koehler · Department of Computer Science, University of Illinois Chicago.**
>
> All original lecture materials, framing, and slide design belong to the author. Cited psychological and educational research concepts and quotations remain the property of their respective authors.

<!--
[SLIDE 32 · Reference Appendix]
- Stop live on Slide 31 so the dark send-off holds the room, and leave Slide 32 in the exported PDF/HTML deck for students and colleagues who want the primary sources.
-->

<style>
  section {
    background-color: #f8fafc;
    color: #0f172a;
    font-family: -apple-system, BlinkMacSystemFont, "Segoe UI", Roboto, Helvetica, Arial, sans-serif;
    display: flex;
    flex-direction: column;
    justify-content: flex-start !important;
    padding: 48px 52px 48px 52px !important;
    font-size: 29px; /* Master scale: change this one value to resize all content slides */
    line-height: 1.38;
  }
  section > :first-child {
    margin-top: 0 !important;
  }
  section h1 {
    color: #0f172a;
    font-size: 2.05em;
    font-weight: 800;
    letter-spacing: -0.02em;
    line-height: 1.12;
    margin-top: 0 !important;
    margin-bottom: 0.3em;
  }
  section h2 {
    color: #0f172a;
    font-size: 1.4em;
    font-weight: 800;
    letter-spacing: -0.015em;
    line-height: 1.15;
    margin-top: 0 !important;
    margin-bottom: 0.45em;
    padding-top: 0 !important;
    padding-bottom: 0.2em;
    border-bottom: 2px solid #e2e8f0;
  }
  section h6 {
    color: #2563eb;
    font-size: 0.62em;
    font-weight: 700;
    letter-spacing: 0.1em;
    text-transform: uppercase;
    margin: 0 0 0.2em 0 !important;
  }
  strong {
    color: #0f172a;
  }
  ul, ol {
    margin-top: 0.15em;
    margin-bottom: 0.4em;
  }
  li {
    margin-bottom: 0.36em;
  }
  code {
    background: #e2e8f0;
    color: #0f172a;
    padding: 0.1em 0.35em;
    border-radius: 6px;
    font-size: 0.88em;
  }
  blockquote {
    border-left: 6px solid #2563eb;
    background: #eff6ff;
    color: #1e293b;
    padding: 0.55em 0.95em;
    margin: 0.5em 0;
    border-radius: 0 10px 10px 0;
  }
  table {
    width: 100%;
    border-collapse: separate;
    border-spacing: 16px 0;
    margin: 0.15em -16px 0.4em -16px;
    font-size: 0.86em;
  }
  th {
    background: #0f172a;
    color: #f8fafc;
    text-align: left;
    padding: 13px 18px;
    border-radius: 10px 10px 0 0;
    border: none;
    width: 50%;
  }
  td {
    background: #ffffff;
    color: #1e293b;
    vertical-align: top;
    padding: 14px 18px;
    line-height: 1.36;
    border-left: 1px solid #cbd5e1;
    border-right: 1px solid #cbd5e1;
    border-top: none;
    border-bottom: none;
  }
  tbody tr + tr td {
    border-top: 1px solid #e2e8f0;
  }
  tbody tr:last-child td {
    border-bottom: 1px solid #cbd5e1;
    border-radius: 0 0 10px 10px;
  }
  footer,
  section::after {
    color: #64748b;
    font-size: 0.52em;
    bottom: 16px;
  }
  footer {
    left: 52px;
  }
  section::after {
    right: 52px;
  }

  /* Dark high-contrast title & send-off slides (stay vertically centered) */
  section.lead {
    background: #0f172a;
    color: #e2e8f0;
    justify-content: center !important;
    padding: 48px 62px !important;
    font-size: 27px; /* Locked independently so Slide 1 badge layout never wraps */
  }
  section.lead h1,
  section.lead h2,
  section.lead strong {
    color: #ffffff;
  }
  section.lead h2 {
    border-bottom: none;
    padding-bottom: 0;
  }
  section.lead h6 {
    color: #38bdf8;
  }
  section.lead li[data-marpit-fragment] {
    list-style: none;
    margin-left: -1.1em;
    margin-top: 0.7em;
    color: #38bdf8;
    font-weight: 600;
  }
  section.lead footer,
  section.lead::after {
    color: #94a3b8;
  }

  /* Two-column title slide with right-aligned speaker badge */
  section.title h1,
  section.title h2,
  section.title h6,
  section.title ul {
    max-width: 64%;
  }
  section.title blockquote {
    position: absolute;
    right: 62px;
    top: 50%;
    transform: translateY(-50%);
    width: 340px;
    margin: 0;
    padding: 0.4em 0 0.4em 28px;
    background: transparent;
    border: none;
    border-left: 2px solid #334155;
    border-radius: 0;
    display: flex;
    flex-direction: column;
    align-items: flex-end;
    text-align: right;
    color: #cbd5e1;
  }
  section.title blockquote p {
    margin: 0.1em 0;
    line-height: 1.3;
    font-size: 0.8em;
  }
  section.title blockquote p:nth-child(2) {
    font-size: 0.98em;
    margin-bottom: 0.18em;
  }
  section.title blockquote p:last-child {
    color: #94a3b8;
  }
  section.title blockquote img {
    width: 144px;
    height: 144px;
    object-fit: cover;
    border-radius: 50%;
    border: 3px solid #38bdf8;
    box-shadow: 0 10px 24px rgba(0, 0, 0, 0.35);
    margin-bottom: 0.45em;
  }

  /* Highlighted Click-2 punchline block */
  section.punch li[data-marpit-fragment] {
    list-style: none;
    margin-left: -1.1em;
    margin-top: 0.5em;
    padding: 0.55em 0.9em;
    background: #eff6ff;
    border-left: 6px solid #2563eb;
    border-radius: 0 10px 10px 0;
    font-weight: 700;
    color: #1e3a8a;
  }

  /* Two-step Reveal & Reflection cards (Slide 5 of each talk) */
  section.reveal {
    background: #f1f5f9;
  }
  section.reveal > ul {
    padding-left: 0;
    margin-top: 0.15em;
  }
  section.reveal li[data-marpit-fragment] {
    list-style: none;
    padding: 0.6em 0.95em;
    margin-bottom: 0.5em;
    border-radius: 12px;
    font-size: 0.88em;
  }
  section.reveal li[data-marpit-fragment="1"] {
    background: #0f172a;
    color: #f8fafc;
    border-left: 8px solid #38bdf8;
  }
  section.reveal li[data-marpit-fragment="1"] strong {
    color: #38bdf8;
  }
  section.reveal li[data-marpit-fragment="2"] {
    background: #ffffff;
    color: #0f172a;
    border: 2px solid #cbd5e1;
    border-left: 8px solid #0d9488;
  }
  section.reveal li[data-marpit-fragment="2"] ul {
    padding-left: 1.25em;
    margin-top: 0.3em;
    margin-bottom: 0;
  }
  section.reveal li[data-marpit-fragment="2"] li {
    list-style: disc;
    margin-bottom: 0.24em;
  }

  /* Compact References & Copyright slide */
  section.refs {
    padding: 40px 52px 36px 52px !important;
    font-size: 16.5px;
    line-height: 1.38;
  }
  section.refs h2 {
    font-size: 1.85em;
    margin-bottom: 0.55em;
  }
  section.refs ul {
    padding-left: 1.15em;
    margin: 0;
  }
  section.refs li {
    margin-bottom: 0.34em;
    color: #1e293b;
  }
  section.refs blockquote {
    margin-top: auto;
    margin-bottom: 0;
    padding: 0.6em 0.9em;
    background: #e2e8f0;
    border-left: 5px solid #0f172a;
    color: #334155;
    font-size: 0.92em;
  }
  section.refs blockquote p {
    margin: 0.12em 0;
  }
</style>