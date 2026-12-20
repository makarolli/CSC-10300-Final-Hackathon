#include "filegame.h"
#include <iostream>
#include "puzzle1.h"

Game::Game()
// The game scenes and options
: scenes{
    // Gemini helped with the spelling + grammer mistakes
    // Scene [0] The Beginning
    {
        "\n[Day 0 - The Party]\n\n"
        "You woke up from your nap in your room.\n" 
        "You remembered there was a party outside, so you got dressed and left for the door.\n"
        "On your walk, you encountered a waiter who offered you a drink.\n",
        {
            {"You accept the drink",
                5,
                "You took a sip of the drink and headed to the party. That night, you drank and blacked out.\n",
                1},
            {"You decline and walk towards the party",
                5,
                "At the party, you only drank water, but it had been spiked and you passed out.\n",
                1},
            {"You decline and ask for water instead",
                5,
                "At the party, you only drank the water you were given, but it had been spiked and you passed out.\n",
                1},
            {"You decline and decide to go back to your room",
                10,
                "You headed back to your room.\n",
                2}
        }
    },
    // Scene [1] Scene 0 --> 1: fell unconscious
    {
        "\n[Day 1 - The Murder]\n\n"
        "You woke up on the deck with everyone else passed out around you.\n"
        "Everyone started to wake up one by one, until you heard a man yelling and cursing at the top of his lungs.\n"
        "The people who had woken up rushed toward the yelling, and so did you.\n"
        "The yelling came from the men's bathroom, and what you all discovered made your stomachs turn.\n"
        "Before you was a dead body with a belt wrapped around its neck, held up by a thick metal pipe.\n"
        "The captain of the ship was one of the people standing in the crowd, and he sounded the alarm: code alpha.\n"
        "The authorities had been alerted to the murder, but everyone had to hold out for a week, since they were a week away from land in the middle of the sea.\n"
        "You stood before the crowd and announced that you were an off-duty detective, and you showed your badge to the captain.\n"
        "The captain made space for you to work.\n",
        {
            {"Question the people",
                3,
                "Three people stood before you.\n",
                3},
            {"Inspect the dead body",
                8,
                "You inspected the dead body, looking for some sort of identification.\n",
                5},
            {"Talk to the captain",
                4,
                "You approached the captain, but he was fidgeting.\n",
                6},
            {"Inspect the layout",
                5,
                "You stood up and looked around.\n",
                7}
        }
    },
    // Scene [2] scene 0 --> 2: Your room
    {
        "\n[Day 1 - The Murder]\n\n"
        "You woke up in your bed after a good rest.\n"
        "You heard a man yelling and cursing at the top of his lungs.\n"
        "You rushed toward the scream and found that it was coming from the men's restroom.\n"
        "You saw a crowd forming around the restroom. You made your way through it, and what you saw made your stomach turn.\n"
        "Before you was a dead body with a belt wrapped around its neck, held up by a thick metal pipe.\n"
        "The captain of the ship was one of the people standing in the crowd, and he sounded the alarm: code alpha.\n"
        "The authorities had been alerted to the murder, but everyone had to hold out for a week, since they were a week away from land in the middle of the sea.\n"
        "You stood before the crowd and announced that you were an off-duty detective, and you showed your badge to the captain.\n"
        "The captain explained that everyone else had passed out during the party on the deck before making space for you to work.\n",
        {
            {"Question the people",
                5,
                "Three people stood before you.\n",
                4},
            {"Inspect the dead body",
                10,
                "You inspected the dead body, looking for some sort of identification.\n",
                5},
            {"Talk to the captain",
                4,
                "You approached the captain, but he was fidgeting.\n",
                6},
            {"Inspect the layout",
                5,
                "You stood up and looked around.\n",
                9}
        }
    },
    // Scene [3] scene 1 --> 3: Questioning the three people
    {
        "\n[Day 1 - The Murder]\n\n"
        "Your head still hurt, and you couldn't fully concentrate because of the throbbing pain.\n"
        "From what you could tell, three people stood before you:\n"
        "Person 1: A young man in his early 20s\n"
        "Person 2: A female staff member in her mid 20s\n"
        "Person 3: An old man\n",
        {
            {"Talk to the young adult",
                2,
                "The young man said he had seen nothing.\n",
                3},
            {"Talk to the female staff",
                2,
                "The female staff member said she had seen nothing.\n",
                3},
            {"Talk to the old man",
                2,
                "The old man said he had seen nothing before he passed out on the deck,\n"
                "but he remembered that the window was closed.\n",
                3},
            {"Go back",
                0,
                "You walked back toward the dead body.\n",
                1}
        }
    },
    // Scene [4] scene 2 --> 4: Questioning the three people
    {
        "\n[Day 1 - The Murder]\n\n"
        "Well rested and unaffected by any substance, you could concentrate.\n"
        "Person 1: A young man in his early 20s, wearing jeans, a hoodie, and sneakers\n"
        "Person 2: A female staff member in her mid 20s, wearing her black-and-white uniform and black clogs\n"
        "Person 3: An old man, wearing an old coat and glasses, with leather shoes\n",
        {
            {"Talk to the young adult",
                2,
                "The young man said he had seen nothing, but he looked like he was about to throw up.\n",
                4},
            {"Talk to the female staff",
                2,
                "The female staff member said she had seen nothing and looked petrified.\n",
                4},
            {"Talk to the old man",
                2,
                "The old man said he had seen nothing before he passed out on the deck,\n"
                "but he remembered that the window was closed. He looked anxious.\n",
                4},
            {"Go back",
                0,
                "You walked back toward the dead body.\n",
                2}
        }
    },
    // Scene [5] scene 1 --> 5: Inspecting the body
    {
        "\n[Day 1 - The Murder]\n\n"
        "You brought the body down from where it was hanging and noticed something thick, warm, and oily to the touch.\n"
        "When you laid the body on the floor, you noticed that your clothes and hands were covered in thick blood, which made your clothes feel heavy.\n"
        "You opened the dead man's shirt and found multiple puncture wounds in the middle of his chest. Paper had been shoved into those wounds, soaking in the blood.\n"
        "The paper was a dark crimson. When you pulled it out to inspect the wound, blood rushed out like a red river.\n"
        "You set the body down, and this case was now considered a homicide.\n",
        {
            {"Inspect pockets",
                2,
                "You found cigarettes and a lighter.\n",
                5,
                "Has_M1_cigs_and_lighter"},
            {"Inspect jacket",
                2,
                "You found a wallet with his ID and room number, and a bunch of keys.\n",
                5,
                "Has_M1_keys"},
            {"Inspect wound",
                2,
                "The wound looked 5-6 inches deep. You also looked at his hand and found bruising around the middle and index fingers.\n",
                5},
            {"...",
                0,
                "While you stood there quietly, a woman came in crying and screaming the man's name, rushing toward the body.\n",
                8}
        }
    },
    // Scene [6] scene 1 --> 6: Talk to Captain
    {
        "\n[Day 1 - The Murder]\n\n"
        "When you reached the captain and talked to him, he was panicking about how to manage the situation and keep the people on board safe.\n"
        "The captain was a man in his early forties with a round build. He seemed more of a pacifist.\n",
        {
            {"Give advice to the captain",
                2,
                "You gave the captain some advice.\n",
                6},
            {"Calm the captain",
                2,
                "You helped calm the captain down.\n",
                6},
            {"Ask the captain a question",
                4,
                "You asked, \"Does the bathroom have any other exit besides the front?\"\n"
                "The captain replied, \"No, nothing other than the window, and that's a one-way exit.\"\n"
                "You went back to the dead body.\n",
                1},
            {"Go back",
                0,
                "You walked back toward the dead body.\n",
                1}
        }
    },
    // Scene [7] scene 1 --> scene 7: Inspect the layout
    {
        "\n[Day 1 - The Murder]\n\n"
        "You walked around the bathroom and noticed nothing that stood out, other than the open window.\n"
        "You checked all the stalls, and they were all empty.\n",
        {
            {"Inspect the dead body",
                3,
                "You approached the dead body.\n",
                5},
            {"Inspect the window",
                2,
                "You checked outside the window and saw nothing but the sea, so you decided to go check the body.\n",
                5},
            {"Talk to the three people",
                2,
                "You approached the three people.\n",
                3},
            {"Talk to the captain",
                2,
                "You approached the captain.\n",
                6}
        }
    },
    // Scene [8] scene 5 --> 8: The woman
    {
        "\n[Day 1 - The Murder]\n\n"
        "The woman revealed that she and the victim knew each other and were supposed to be married next month.\n"
        "She said they were a rich couple from overseas who were out here to enjoy their time together, but he had had to step out of the party for an urgent phone call.\n"
        "The next thing she knew, she had been knocked out as well.\n"
        "You asked her to take you to their room.\n"
        "You arrived at their room and entered.\n",
        {
            {"Inspect closet",
                2,
                "You found a safe, but it needed a key.\n",
                8,
                "",
                "Has_M1_keys",
                25,
                10,
                "You opened the safe and found documents with the names blacked out.\n"
                "You read the documents and learned that a murder had taken place,\n"
                "and that the current victim had been paying people off to avoid any repercussions.\n"
                "With that, you closed off the crime scene and returned to your room, as it had become dark.\n",
                10,
                "Has_M1_Document"},
            {"Inspect bed",
                2,
                "You checked the pillows, flipped the mattress, and found nothing.\n",
                8},
            {"Inspect garbage",
                2,
                "You took the trash out, inspected it, and found nothing.\n",
                8},
            {"Move on",
                0,
                "With that, you closed off the crime scene and returned to your room, as it had become dark.\n",
                10}
        }
    },
    // Scene [9] scene 2 --> 9: Inspecting layout + Phone
    {
        "\n[Day 1 - The Murder]\n\n"
        "You walked around the bathroom and noticed nothing that stood out, other than the open window.\n"
        "You checked all the stalls, and they were all empty, but then you heard a phone ringing in the air vent.\n",
        {
            {"Inspect the dead body",
                3,
                "You approached the dead body.\n",
                5},
            {"Inspect the window",
                2,
                "You checked outside the window and saw nothing but the sea, so you decided to go check the body.\n",
                5},
            {"Approach the air vent",
                2,
                "You opened the air vent and found a phone. Then you heard a woman crying and rushing into the bathroom.\n",
                8,
                "Has_M1_Phone"},
            {"Talk to the three people",
                2,
                "You approached the three people.\n",
                4}
        }
    },
    // Day 2 - The Second Murder
    // Scene [10] scene 8 --> 10: Day 2
    {
        "\n[Day 2 - The Second Murder]\n\n"
        "You woke up and got ready to go back to the scene. While walking down the hall, you passed the engine room.\n"
        "A second victim had fallen. Half of his body was in the furnace, burning away, facing downward.\n"
        "You tried to push the door open, but it was blocked.\n",
        {
            {"Kick the door",
                -2,
                "The door was locked and the body was burning. You were wasting time.\n",
                10},
            {"Go get the captain",
                2,
                "You found the captain, and he opened the door.\n",
                11},
            {"Break the glass",
                5,
                "You broke the glass and rushed toward the dead body.\n",
                11},
            {"Ask for help",
                -3,
                "You asked nearby people for help, but no one could get the door open.\n"
                "The body was burning, and you were wasting time.\n",
                10}
        }
    },
    // Scene [11] scene 10 --> 11: The second body
    {
        "\n[Day 2 - The Second Murder]\n\n"
        "You pulled the body out of the furnace, but pieces of charred black bits kept falling off whenever you moved it.\n"
        "From what you could tell, the second victim was a worker, judging by the outfit that hadn't burned.\n"
        "When you turned the body over, the face had completely melted away, and heavy burn scars had disfigured it.\n"
        "The burn victim was John Doe until he could be identified.\n",
        {
            {"Inspect burn victim",
                3,
                "The burn victim had nothing on him except his work clothes, which were only half done up.\n",
                11},
            {"Inspect engine room",
                2,
                "You inspected the engine room and found that it had only one exit.\n"
                "You walked toward the furnace and found something else burning as well.\n"
                "You took it out, and it was John Doe's personal items.\n",
                11},
            {"Get a head count",
                2,
                "You originally had 12 people, but 2 were now dead.\n"
                "You gathered everyone you could and counted everyone at the crime scene, which came to 7.\n"
                "The people missing were the old man, the rich lady, and the captain.\n",
                12},
            {"Question people",
                3,
                "You talked to two people in the vicinity and the worker in charge of the engine room.\n",
                11}
        }
    },
    // Scene [12] scene 11 --> 12: The three missing people
    {
        "\n[Day 2 - The Second Murder]\n\n"
        "...\n",
        {
            {"Go to the old man",
                1,
                "You went to the old man's room and knocked on his door.\n"
                "The old man opened the door, and you asked whether he had left his room at all. He said no,\n"
                "and that he had only just woken up.\n",
                12},
            {"Go to the rich lady",
                1,
                "The rich lady was not in her room, so you looked for her and found her.\n"
                "She was at the first crime scene, crying. You questioned her, and she didn't know anything about it.\n",
                12},
            {"Go to the captain",
                5,
                "You couldn't find the captain anywhere, so you went to his room.\n",
                13},
            {"Go back",
                0,
                "You went back to John Doe.\n",
                11}
        }
    },
    // Scene [13] scene 11 --> 13: The captain's room
    {
        "\n[Day 2 - The Second Murder]\n\n"
        "You knocked on the captain's door, but nobody answered, so you turned the knob and pushed the door open.\n"
        "You found nobody inside, so you inspected the captain's room.\n",
        {
            {"Inspect the desk",
                2,
                "You found a document, a transcript with the names blacked out.\n"
                "The transcript described a murder that had taken place a few years ago because of drunk driving.\n",
                13,
                "Has_C2_Document",
                "Has_M1_Document",
                35,
                10,
                "You pulled out the first victim's document and the captain's document and compared the two.\n"
                "You found that both cases were related to one another.\n",
                13,
                "Has_Case_Link"},
            {"Inspect the closet",
                2,
                "You found missing clothes.\n",
                13},
            {"Inspect the suitcase",
                3,
                "You found an empty suitcase.\n",
                13},
            {"Go back",
                0,
                "John Doe was the captain. You headed back to the crime scene.\n",
                14}
        }
    },
    // Scene [14] scene 13 --> 14: John Doe is the captain
    {
        "\n[Day 2 - The Second Murder]\n\n"
        "The burn victim was the captain of the ship, so you stopped to rethink what you had and what you knew.\n"
        "- 11 people in total, including you\n"
        "- 9 remain alive\n"
        "- 6 males and 3 females\n"
        "- 6 males: you, the young adult, the male staff member, the old man, the head chef, and the engine room manager\n"
        "- 3 females: the female staff member, the rich lady, and the sou chef\n",
        {
            {"Inspect burn victim",
                2,
                "The burn victim had nothing on him except his work clothes, which were only half done up.\n",
                14},
            {"Inspect engine room",
                2,
                "You inspected the engine room and found a short piece of black hair.\n",
                14},
            {"Inspect the bathroom",
                2,
                "You inspected the bathroom and found a short piece of black hair.\n",
                14},
            {"Talk to the rich lady",
                2,
                "You talked to the rich lady and asked whether she knew anything about her soon-to-be husband.\n"
                "She denied it, and then night came and everyone went back to their rooms.\n",
                16,
                "",
                "Has_Case_Link",
                45,
                10,
                "You told the lady what you had found and how the captain and her soon-to-be husband had related cases.\n"
                "You grilled her to dig out what she knew.\n",
                15,
                ""}
        }
    },
    // Scene [15] scene 11 --> 15: What the rich lady knows
    {
        "\n[Day 2 - The Second Murder]\n\n"
        "The rich lady told you that her soon-to-be husband had indeed killed someone, but she didn't know who it was or how the captain was related.\n"
        "She said she had been on a business trip that would decide the future of her company.\n",
        {
            {"Ask if her husband was acting weird",
                3,
                "Her husband had been stressed. She noticed that he was always on phone calls and assumed they were business calls.\n",
                15},
            {"Keep grilling her",
                -2,
                "She told you everything she knew.\n",
                15},
            {"Talk about her relationship",
                1,
                "She said they did have problems because work conflicted with their relationship, but they had been working on it.\n",
                15},
            {"End conversation",
                0,
                "You ended the conversation, and by the time you got out, you noticed it was already night, so everyone went to their rooms to sleep.\n",
                16}
        }
    },
    // Day 3 - The Discussion
    // Scene [16] scene 15 --> 16: Day 3
    {
        "\n[Day 3 - The Discussion]\n\n"
        "It was the third day. Everyone rushed to your room, panicking that two people were already dead and urging you to catch the killer.\n"
        "The air was filled with heavy tension and fear. Among the crowd, some people were sleep-deprived, while others had eyes that had lost hope.\n"
        "To calm the people, you said you would make a decision today on who the killer was. People started leaving, but three people stayed behind:\n"
        "the head chef, the female staff member, and the young adult.\n",
        {
            {"Talk to the head chef",
                2,
                "The head chef told you he had something to share and wanted to talk in private, so you moved to another room.\n",
                17},
            {"Talk to the female staff",
                2,
                "The female staff member told you she had something to share and wanted to talk in private, so you moved to another room.\n",
                18},
            {"Talk to the young adult",
                2,
                "The young adult told you he had something to share and wanted to talk in private, so you moved to another room.\n",
                19},
            {"Kick them all out",
                -5,
                "They all said they urgently needed to share something.\n",
                16}
        }
    },
    // Scene [17] scene 16 --> 17: Head chef info
    {
        "\n[Day 3 - The Discussion]\n\n"
        "The head chef shared that the last person he remembered the two victims talking to was the male staff member.\n"
        "He said that ever since they both died, the male staff member had been acting strange and cautious.\n"
        "The head chef pointed out that the only people who had access to the drinks were the staff.\n",
        {
            {"Talk to the female staff",
                2,
                "You brought in the female staff member, and the head chef left the room.\n",
                18},
            {"Talk to the young adult",
                2,
                "You brought in the young adult, and the head chef left the room.\n",
                19},
            {"Question the male staff",
                -1,
                "You left to question the male staff member.\n",
                20},
            {"...",
                -2,
                "You stood there quietly and asked him to repeat it.\n",
                17,
                "",
                "Has_Case_Link",
                35,
                10,
                "You told the head chef about the contents of the two documents. The head chef stood in silence and stared at you before he spoke, looking hesitant.\n"
                "He told you that two years ago, he, the captain, and the person the documents talked about had worked at the same company.\n"
                "The owner of that company was the first murder victim, and the company had since shut down because of a huge scandal.\n"
                "The head chef gave you an old photo and pointed to the person the documents talked about. It was a team photo.\n",
                17,
                "Has_M0_Photo"}
        }
    },
    // Scene [18] scene 16 --> 18: Female staff info
    {
        "\n[Day 3 - The Discussion]\n\n"
        "The female staff member shared that she had seen the male staff member acting strange since the captain's death.\n"
        "She also said that the last person she remembered talking to the first victim was the sou chef, and ever since then,\n"
        "the sou chef had been depressed, hadn't been eating, and had been covering her arms with long sleeves.\n",
        {
            {"Talk to the head chef",
                2,
                "You brought in the head chef, and the female staff member left the room.\n",
                17},
            {"Talk to the young adult",
                2,
                "You brought in the young adult, and the female staff member left the room.\n",
                19},
            {"Question the sou chef",
                -1,
                "You left to question the sou chef.\n",
                21},
            {"...",
                -2,
                "You stood there quietly and asked her to repeat it.\n",
                18,
                "",
                "Has_Case_Link",
                35,
                10,
                "You told the female staff member about the contents of the two documents. She started to cry, saying she knew who the person in the documents was.\n"
                "She said they had been dating for a year before his death. He had been having a hard time at work because of the yelling of the manager in charge\n"
                "and the constant bullying and berating he received. She said his best friend was the male staff member, who was his childhood friend.\n"
                "One night, the male staff member, who had witnessed the murder, came to her to say that he had died on the spot.\n",
                18,
                ""}
        }
    },
    // Scene [19] scene 16 --> 19: Young adult info
    {
        "\n[Day 3 - The Discussion]\n\n"
        "The young adult talked about the last person he had seen interact with both victims, which was the old man.\n"
        "He said that the first victim and the old man had been talking one moment, and the next thing he knew, it got intense between the two, and the old man was pushed to the floor.\n"
        "The young adult described how the rich man was furious and the old man was angry as well, but he got up and left. For the second victim, he recalled seeing the captain and the old man\n"
        "having an argument about something, but he said he didn't know what about because he was far away.\n",
        {
            {"Talk to the head chef",
                2,
                "You brought in the head chef, and the young adult left the room.\n",
                17},
            {"Talk to the female staff",
                2,
                "You brought in the female staff member, and the young adult left the room.\n",
                18},
            {"Question the old man",
                -1,
                "You left to question the old man.\n",
                22},
            {"...",
                -2,
                "You stood there quietly and asked him to repeat it.\n",
                19}
        }
    },
    // Scene [20] scene 17 --> 20: Question male staff
    {
        "\n[Day 3 - The Discussion]\n\n"
        "You went to find the male staff member and found him out back, talking to someone you couldn't see or hear because they were far away. Then someone tapped your shoulder.\n"
        "You turned around for a moment, and when you turned back, the mystery person was gone. You approached the male staff member and asked who he had been talking to, but he denied talking to anybody,\n"
        "as sweat fell down his face. You asked what his relation to the two victims was, and he replied that they were his former bosses, who ridiculed their employees and overworked them.\n"
        "You decided to question him further.\n",
        {
            {"Who was that?",
                2,
                "\n"
                "Male staff: Somebody asking for assistance.\n"
                "You: Who was the person?\n"
                "Male staff: It was the head chef.\n"
                "You: ...\n"
                "You: I see.\n",
                20},
            {"What do you mean, former bosses?",
                3,
                "\n"
                "Male staff: They were my former bosses at a different company two years ago.\n"
                "You: Do you dislike them?\n"
                "Male staff: No.\n"
                "You: I see.\n",
                20,
                "",
                "Has_M0_Photo",
                40,
                10,
                "You showed him the photo. He told you they were horrible bosses and that he resented them.\n"
                "He said that he had killed his best friend.\n",
                20,
                ""},
            {"Where were you during both incidents?",
                3,
                "He told you that he had been unconscious on the deck.\n"
                "He had an alibi: he showed you a video of everyone passing out one by one until it was his turn, with the camera pointing at him on the floor until the next day.\n",
                20},
            {"You may leave",
                0,
                "You left as well.\n",
                23}
        }
    },
    // Scene [21] scene 18 --> 21: Question sou chef
    {
        "\n[Day 3 - The Discussion]\n\n"
        "You went to confront the sou chef. You searched everywhere on the ship but couldn't find her, so you went to her room and knocked three times.\n"
        "Nobody responded. You turned the doorknob, and it was unlocked. You pushed the door open and entered the room, and with each step you took, water splashed everywhere.\n"
        "You heard water running from the bathroom, and what stood before you was another dead body. The bathtub was filling with water, with the dead body in it,\n"
        "and the water flowing into the tub went from clear to a dark yet light crimson color. You walked toward the middle of the room.\n"
        "You saw a desk, and a note pinned to the closet.\n",
        {
            {"Inspect the body",
                2,
                "You found the cause of death: she had slit her wrist wide open, and that wasn't the only cut.\n"
                "You found that she had done it 12 times, going from the wrist to the elbow.\n",
                21},
            {"Read the note",
                2,
                "The note stated that she was the rich man's mistress and that they had been in an intimate relationship for the past two years.\n"
                "She was deeply in love with him. Once he died, she felt so lost that she thought of ending it all, until she finally couldn't bear it.\n",
                21},
            {"Inspect the desk",
                2,
                "You found pictures of the rich man and the sou chef cuddling together, with \"My love\" written on the back.\n",
                21},
            {"You may leave",
                0,
                "You left as well.\n",
                23}
        }
    },
    // Scene [22] scene 19 --> 22: Question old man
    {
        "\n[Day 3 - The Discussion]\n\n"
        "You went to find the old man. You went to his room and knocked on the door, and the old man came to the door and let you in.\n"
        "You asked him some questions.\n",
        {
            {"Interaction with the rich man",
                2,
                "He said he had bumped into the rich man and spilled the rich man's drink, and in the process, the old man had fallen to the floor.\n"
                "He said this with a smile on his face as he looked straight into your eyes.\n",
                22},
            {"Interaction with the captain",
                2,
                "The old man said they had been arguing because of not having a certain food.\n",
                22,
                "",
                "Has_M0_Photo",
                45,
                5,
                "Before you could ask your question, the photo the head chef gave you fell on the floor, and the old man went to pick it up.\n"
                "The old man turned the picture over and saw the image. He stared hard at it with a sorrowful look.\n"
                "You grabbed the photo and then proceeded to ask, and the old man said they had been arguing because of not having a certain food.\n",
                22,
                ""},
            {"...",
                -2,
                "You asked for a moment to formulate your thoughts.\n",
                22},
            {"I'm leaving",
                0,
                "You left as well.\n",
                23}
        }
    },
    // Scene [23] scene 20, 21, 22 --> 23: Decision
    {
        "\n[Day 3 - The Discussion]\n\n"
        "You thought long and hard about your next move.\n",
        {
            {"Question the old man",
                1,
                "You left to question the old man.\n",
                22},
            {"Question the sou chef",
                1,
                "You left to question the sou chef.\n",
                21},
            {"Question the male staff",
                1,
                "You left to question the male staff member.\n",
                20},
            {"Next move",
                0,
                "It was night, and you gathered everyone on the ship to meet on the deck.\n",
                24}
        }
    },
    // Scene [24] scene 23 --> 24: The Discussion + Winning condition
    {
        "\n[Day 3 - The Discussion]\n\n"
        "Everyone gathered on the deck. You told them that the sou chef had died by taking her own life because of depression over the rich man's death, and that she had been his mistress.\n"
        "With that, you told everyone that you were here to catch the killer of these two murders.\n",
        {
            {"The old man",
                10,
                "You tied up the old man and tossed him in an empty room. For the next four days, you fed him and waited for the authorities to arrive.\n"
                "The authorities did a full inspection and found out he was the killer.\n",
                -1,
                "won"},
            {"The male staff",
                -2,
                "You tied up the male staff member and tossed him in an empty room. The next day rolled around.\n",
                25},
            {"The rich lady",
                -5,
                "You tied up the rich lady and tossed her in an empty room. The next day rolled around.\n",
                31},
            {"The head chef",
                -5,
                "You tied up the head chef and tossed him in an empty room. The next day rolled around.\n",
                36}
        }
    },
    // Scene [25] two deaths (male staff tied up)
    {
        "\n[Day 4 - Two Deaths]\n\n"
        "You woke up and heard a scream outside, so you rushed to see what was going on. You arrived where you had heard the scream, and what stood before you were two dead bodies.\n"
        "Both bodies were lying face down in the hallway. One body was next to a door, and the other was facing away from the first.\n"
        "You turned both bodies over and saw their faces. The first one, by the door, was the engine room manager.\n"
        "He had slashes all over his body, the floor was covered in a pool of blood, and there was tape over his mouth.\n"
        "The second body, the one facing away, had a jacket covering his head. When you went to turn it around, the head came off the body.\n"
        "Blood poured out aggressively and sprayed six inches from where the body lay.\n"
        "After the bleeding stopped, you turned the head and found out it was the young man.\n",
        {
            {"Inspect body one",
                3,
                "You inspected the first body. He had slashes all over him, and all ten of his fingernails had been ripped off.\n"
                "You concluded that he had been tortured to death. You then inspected the second body and found that his only wound was that his head had been chopped off.\n"
                "You concluded that he had seen who it was and gotten caught in the crossfire.\n"
                "Then you went to inspect the layout.\n",
                26},
            {"Inspect body two",
                3,
                "You inspected the second body and found that his only wound was that his head had been chopped off. Then you went to inspect the first body.\n"
                "The first body had slashes all over it, and all ten fingernails had been ripped off before he died from blood loss.\n"
                "Your final conclusion was that the first man had been tortured to death, while the second man just got caught in the middle of it.\n"
                "You went to inspect the layout.\n",
                26},
            {"Inspect layout",
                2,
                "You went to inspect the layout.\n",
                26},
            {"Leave",
                -5,
                "You left and went to your room.\n",
                27}
        }
    },
    // Scene [26] Inspecting layout
    {
        "\n[Day 4 - Two Deaths]\n\n"
        "You inspected where the first body had come from. You opened the door and found that it was the kitchen, and you looked down and saw blood droplets on the floor.\n"
        "The droplets formed a trail leading to the freezer. You opened the freezer, and what stood before you was frozen blood splattered everywhere, with no tools left behind and a chair covered in frozen blood.\n",
        {
            {"Inspect body one",
                3,
                "You inspected the first body. He had slashes all over him, and all ten of his fingernails had been ripped off.\n"
                "You concluded that he had been tortured to death. You then inspected the second body and found that his only wound was that his head had been chopped off.\n"
                "You concluded that he had seen who it was and gotten caught in the crossfire.\n"
                "After the inspection, you went to check on the prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You left to your room.\n",
                27},
            {"Inspect body two",
                3,
                "You inspected the second body and found that his only wound was that his head had been chopped off. Then you went to inspect the first body.\n"
                "The first body had slashes all over it, and all ten fingernails had been ripped off before he died from blood loss.\n"
                "Your final conclusion was that the first man had been tortured to death, while the second man just got caught in the middle of it.\n"
                "After the inspection, you went to check on the prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You left to your room.\n",
                27},
            {"Check prisoner",
                2,
                "You left and went to check on your prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You left to your room.\n",
                27},
            {"Check again",
                5,
                "You checked the hallway again, and underneath the carpet beside the second dead body, you found a note that was hard to read.\n",
                27,
                "Has_Note"}
        }
    },
    // Scene [27] The room
    {
        "\n[Day 4 - Two Deaths]\n\n"
        "You went to your room and sat in your chair.\n",
        {
            {"Think",
                1,
                "You now had one prisoner tied up and 5 dead. After thinking too hard, you fell asleep, and the next day came.\n",
                28,
                "",
                "Has_Note",
                45,
                10,
                "You deciphered the note, and its contents warned you about your room.\n",
                27,
                "Has_Decipher_Note"},
            {"Check desk",
                1,
                "You opened your drawers, found your notes, and updated them with what had happened today. Then you went to bed.\n",
                28,
                "",
                "Has_Decipher_Note",
                55,
                10,
                "You searched everywhere around your desk, moved it, and found a 6-inch military knife.\n",
                28,
                "Has_Knife"},
            {"Check prisoner",
                2,
                "You left and went to check on your prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You went back to your room and went to bed.\n",
                28},
            {"Next day",
                1,
                "You went to bed, and the next day rolled around.\n",
                28}
        }
    },
    // Scene [28] Day 5 (male staff tied up)
    {
        "\n[Day 5 - The Last Discussion]\n\n"
        "You woke up and decided to check the crime scenes again.\n",
        {
            {"Inspect bathroom",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                29},
            {"Inspect engine room",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                29,
                "",
                "Has_Knife",
                65,
                10,
                "You inspected closely and found that gasoline was missing, so you went to the back of the deck.\n",
                30,
                ""},
            {"Inspect kitchen",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                29},
            {"Inspect hallway",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                29}
        }
    },
    // Scene [29] The last discussion (male staff tied up)
    {
        "\n[Day 5 - The Last Discussion]\n\n"
        "You told everyone that the killer was still out there and that the person in prison was not the killer.\n"
        "You said they needed to catch the killer today or they would all die.\n",
        {
            {"The female staff",
                -10,
                "You tossed her in prison. During the night, the detective was hanged in his sleep.\n"
                "Day 6: Everyone died in their rooms one by one, and the killer escaped by ship.\n"
                "Day 7: The authorities arrived and found corpses everywhere. The only person they couldn't find was the old man.\n",
                -1},
            {"The rich lady",
                -10,
                "You tossed her in prison. During the night, the detective was hanged in his sleep.\n"
                "Day 6: Everyone died in their rooms one by one, and the killer escaped by ship.\n"
                "Day 7: The authorities arrived and found corpses everywhere. The only person they couldn't find was the old man.\n",
                -1},
            {"The head chef",
                -10,
                "You tossed him in prison. During the night, the detective was hanged in his sleep.\n"
                "Day 6: Everyone died in their rooms one by one, and the killer escaped by ship.\n"
                "Day 7: The authorities arrived and found corpses everywhere. The only person they couldn't find was the old man.\n",
                -1},
            {"The old man",
                10,
                "You tossed the old man in prison and questioned him. He explained that the first three deaths were revenge for his son, who had died.\n"
                "They had all been slowly breaking his son down to the point where he wanted to kill himself, and when his son died because of the rich man, he broke and wanted them all dead,\n"
                "along with the rest of the people who had given his son a hard time.\n",
                -1,
                "won"}
        }
    },
    // Scene [30] scene 28 --> 30: Behind the deck
    {
        "\n[Day 5 - The Last Discussion]\n\n"
        "You found the old man trying to leave.\n",
        {
            {"Capture",
                5,
                "You captured the old man and tossed him in prison, then questioned him. He explained that the first three deaths were revenge for his son, who had died.\n"
                "They had all been slowly breaking his son down to the point where he wanted to kill himself, and when his son died because of the rich man, he broke and wanted them all dead,\n"
                "along with the rest of the people who had given his son a hard time.\n",
                -1,
                "won"},
            {"Capture",
                5,
                "You captured the old man and tossed him in prison, then questioned him. He explained that the first three deaths were revenge for his son, who had died.\n"
                "They had all been slowly breaking his son down to the point where he wanted to kill himself, and when his son died because of the rich man, he broke and wanted them all dead,\n"
                "along with the rest of the people who had given his son a hard time.\n",
                -1,
                "won"},
            {"Capture",
                5,
                "You captured the old man and tossed him in prison, then questioned him. He explained that the first three deaths were revenge for his son, who had died.\n"
                "They had all been slowly breaking his son down to the point where he wanted to kill himself, and when his son died because of the rich man, he broke and wanted them all dead,\n"
                "along with the rest of the people who had given his son a hard time.\n",
                -1,
                "won"},
            {"Capture",
                5,
                "You captured the old man and tossed him in prison, then questioned him. He explained that the first three deaths were revenge for his son, who had died.\n"
                "They had all been slowly breaking his son down to the point where he wanted to kill himself, and when his son died because of the rich man, he broke and wanted them all dead,\n"
                "along with the rest of the people who had given his son a hard time.\n",
                -1,
                "won"}
        }
    },
    // Scene [31] two deaths (rich lady tied up)
    {
        "\n[Day 4 - Two Deaths]\n\n"
        "You woke up and heard a scream outside, so you rushed to see what was going on. You arrived where you had heard the scream, and what stood before you were two dead bodies.\n"
        "Both bodies were lying face down in the hallway. One body was next to a door, and the other was facing away from the first.\n"
        "You turned both bodies over and saw their faces. The first one, by the door, was the engine room manager.\n"
        "He had slashes all over his body, the floor was covered in a pool of blood, and there was tape over his mouth.\n"
        "The second body, the one facing away, had a jacket covering his head. When you went to turn it around, the head came off the body.\n"
        "Blood poured out aggressively and sprayed six inches from where the body lay.\n"
        "After the bleeding stopped, you turned the head and found out it was the young man.\n",
        {
            {"Inspect body one",
                3,
                "You inspected the first body. He had slashes all over him, and all ten of his fingernails had been ripped off.\n"
                "You concluded that he had been tortured to death. You then inspected the second body and found that his only wound was that his head had been chopped off.\n"
                "You concluded that he had seen who it was and gotten caught in the crossfire.\n"
                "Then you went to inspect the layout.\n",
                32},
            {"Inspect body two",
                3,
                "You inspected the second body and found that his only wound was that his head had been chopped off. Then you went to inspect the first body.\n"
                "The first body had slashes all over it, and all ten fingernails had been ripped off before he died from blood loss.\n"
                "Your final conclusion was that the first man had been tortured to death, while the second man just got caught in the middle of it.\n"
                "You went to inspect the layout.\n",
                32},
            {"Inspect layout",
                2,
                "You went to inspect the layout.\n",
                32},
            {"Leave",
                -5,
                "You left and went to your room.\n",
                33}
        }
    },
    // Scene [32] Inspecting layout
    {
        "\n[Day 4 - Two Deaths]\n\n"
        "You inspected where the first body had come from. You opened the door and found that it was the kitchen, and you looked down and saw blood droplets on the floor.\n"
        "The droplets formed a trail leading to the freezer. You opened the freezer, and what stood before you was frozen blood splattered everywhere, with no tools left behind and a chair covered in frozen blood.\n",
        {
            {"Inspect body one",
                3,
                "You inspected the first body. He had slashes all over him, and all ten of his fingernails had been ripped off.\n"
                "You concluded that he had been tortured to death. You then inspected the second body and found that his only wound was that his head had been chopped off.\n"
                "You concluded that he had seen who it was and gotten caught in the crossfire.\n"
                "After the inspection, you went to check on the prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You left to your room.\n",
                33},
            {"Inspect body two",
                3,
                "You inspected the second body and found that his only wound was that his head had been chopped off. Then you went to inspect the first body.\n"
                "The first body had slashes all over it, and all ten fingernails had been ripped off before he died from blood loss.\n"
                "Your final conclusion was that the first man had been tortured to death, while the second man just got caught in the middle of it.\n"
                "After the inspection, you went to check on the prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You left to your room.\n",
                33},
            {"Check prisoner",
                2,
                "You left and went to check on your prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You left to your room.\n",
                33},
            {"Check again",
                5,
                "You checked the hallway again, and underneath the carpet beside the second dead body, you found a note that was hard to read.\n",
                33,
                "Has_Note"}
        }
    },
    // Scene [33] The room
    {
        "\n[Day 4 - Two Deaths]\n\n"
        "You went to your room and sat in your chair.\n",
        {
            {"Think",
                1,
                "You now had one prisoner tied up and 5 dead. After thinking too hard, you fell asleep, and the next day came.\n",
                34,
                "",
                "Has_Note",
                45,
                10,
                "You deciphered the note, and its contents warned you about your room.\n",
                33,
                "Has_Decipher_Note"},
            {"Check desk",
                1,
                "You opened your drawers, found your notes, and updated them with what had happened today. Then you went to bed.\n",
                34,
                "",
                "Has_Decipher_Note",
                55,
                10,
                "You searched everywhere around your desk, moved it, and found a 6-inch military knife.\n",
                34,
                "Has_Knife"},
            {"Check prisoner",
                2,
                "You left and went to check on your prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You went back to your room and went to bed.\n",
                34},
            {"Next day",
                1,
                "You went to bed, and the next day rolled around.\n",
                34}
        }
    },
    // Scene [34] Day 5 (rich lady tied up)
    {
        "\n[Day 5 - The Last Discussion]\n\n"
        "You woke up and decided to check the crime scenes again.\n",
        {
            {"Inspect bathroom",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                35},
            {"Inspect engine room",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                35,
                "",
                "Has_Knife",
                65,
                10,
                "You inspected closely and found that gasoline was missing, so you went to the back of the deck.\n",
                30,
                ""},
            {"Inspect kitchen",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                35},
            {"Inspect hallway",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                35}
        }
    },
    // Scene [35] The last discussion (rich lady tied up)
    {
        "\n[Day 5 - The Last Discussion]\n\n"
        "You told everyone that the killer was still out there and that the person in prison was not the killer.\n"
        "You said they needed to catch the killer today or they would all die.\n",
        {
            {"The female staff",
                -10,
                "You tossed her in prison. During the night, the detective was hanged in his sleep.\n"
                "Day 6: Everyone died in their rooms one by one, and the killer escaped by ship.\n"
                "Day 7: The authorities arrived and found corpses everywhere. The only person they couldn't find was the old man.\n",
                -1},
            {"The male staff",
                -10,
                "You tossed him in prison. During the night, the detective was hanged in his sleep.\n"
                "Day 6: Everyone died in their rooms one by one, and the killer escaped by ship.\n"
                "Day 7: The authorities arrived and found corpses everywhere. The only person they couldn't find was the old man.\n",
                -1},
            {"The head chef",
                -10,
                "You tossed him in prison. During the night, the detective was hanged in his sleep.\n"
                "Day 6: Everyone died in their rooms one by one, and the killer escaped by ship.\n"
                "Day 7: The authorities arrived and found corpses everywhere. The only person they couldn't find was the old man.\n",
                -1},
            {"The old man",
                10,
                "You tossed the old man in prison and questioned him. He explained that the first three deaths were revenge for his son, who had died.\n"
                "They had all been slowly breaking his son down to the point where he wanted to kill himself, and when his son died because of the rich man, he broke and wanted them all dead,\n"
                "along with the rest of the people who had given his son a hard time.\n",
                -1,
                "won"}
        }
    },
    // Scene [36] two deaths (head chef tied up)
    {
        "\n[Day 4 - Two Deaths]\n\n"
        "You woke up and heard a scream outside, so you rushed to see what was going on. You arrived where you had heard the scream, and what stood before you were two dead bodies.\n"
        "Both bodies were lying face down in the hallway. One body was next to a door, and the other was facing away from the first.\n"
        "You turned both bodies over and saw their faces. The first one, by the door, was the engine room manager.\n"
        "He had slashes all over his body, the floor was covered in a pool of blood, and there was tape over his mouth.\n"
        "The second body, the one facing away, had a jacket covering his head. When you went to turn it around, the head came off the body.\n"
        "Blood poured out aggressively and sprayed six inches from where the body lay.\n"
        "After the bleeding stopped, you turned the head and found out it was the young man.\n",
        {
            {"Inspect body one",
                3,
                "You inspected the first body. He had slashes all over him, and all ten of his fingernails had been ripped off.\n"
                "You concluded that he had been tortured to death. You then inspected the second body and found that his only wound was that his head had been chopped off.\n"
                "You concluded that he had seen who it was and gotten caught in the crossfire.\n"
                "Then you went to inspect the layout.\n",
                37},
            {"Inspect body two",
                3,
                "You inspected the second body and found that his only wound was that his head had been chopped off. Then you went to inspect the first body.\n"
                "The first body had slashes all over it, and all ten fingernails had been ripped off before he died from blood loss.\n"
                "Your final conclusion was that the first man had been tortured to death, while the second man just got caught in the middle of it.\n"
                "You went to inspect the layout.\n",
                37},
            {"Inspect layout",
                2,
                "You went to inspect the layout.\n",
                37},
            {"Leave",
                -5,
                "You left and went to your room.\n",
                38}
        }
    },
    // Scene [37] Inspecting layout
    {
        "\n[Day 4 - Two Deaths]\n\n"
        "You inspected where the first body had come from. You opened the door and found that it was the kitchen, and you looked down and saw blood droplets on the floor.\n"
        "The droplets formed a trail leading to the freezer. You opened the freezer, and what stood before you was frozen blood splattered everywhere, with no tools left behind and a chair covered in frozen blood.\n",
        {
            {"Inspect body one",
                3,
                "You inspected the first body. He had slashes all over him, and all ten of his fingernails had been ripped off.\n"
                "You concluded that he had been tortured to death. You then inspected the second body and found that his only wound was that his head had been chopped off.\n"
                "You concluded that he had seen who it was and gotten caught in the crossfire.\n"
                "After the inspection, you went to check on the prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You left to your room.\n",
                38},
            {"Inspect body two",
                3,
                "You inspected the second body and found that his only wound was that his head had been chopped off. Then you went to inspect the first body.\n"
                "The first body had slashes all over it, and all ten fingernails had been ripped off before he died from blood loss.\n"
                "Your final conclusion was that the first man had been tortured to death, while the second man just got caught in the middle of it.\n"
                "After the inspection, you went to check on the prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You left to your room.\n",
                38},
            {"Check prisoner",
                2,
                "You left and went to check on your prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You left to your room.\n",
                38},
            {"Check again",
                5,
                "You checked the hallway again, and underneath the carpet beside the second dead body, you found a note that was hard to read.\n",
                38,
                "Has_Note"}
        }
    },
    // Scene [38] The room
    {
        "\n[Day 4 - Two Deaths]\n\n"
        "You went to your room and sat in your chair.\n",
        {
            {"Think",
                1,
                "You now had one prisoner tied up and 5 dead. After thinking too hard, you fell asleep, and the next day came.\n",
                39,
                "",
                "Has_Note",
                45,
                10,
                "You deciphered the note, and its contents warned you about your room.\n",
                38,
                "Has_Decipher_Note"},
            {"Check desk",
                1,
                "You opened your drawers, found your notes, and updated them with what had happened today. Then you went to bed.\n",
                39,
                "",
                "Has_Decipher_Note",
                55,
                10,
                "You searched everywhere around your desk, moved it, and found a 6-inch military knife.\n",
                39,
                "Has_Knife"},
            {"Check prisoner",
                2,
                "You left and went to check on your prisoner. The prisoner was there, tied up and asking to be let out, and nothing had been moved or tampered with.\n"
                "You went back to your room and went to bed.\n",
                39},
            {"Next day",
                1,
                "You went to bed, and the next day rolled around.\n",
                39}
        }
    },
    // Scene [39] Day 5 (head chef tied up)
    {
        "\n[Day 5 - The Last Discussion]\n\n"
        "You woke up and decided to check the crime scenes again.\n",
        {
            {"Inspect bathroom",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                40},
            {"Inspect engine room",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                40,
                "",
                "Has_Knife",
                65,
                10,
                "You inspected closely and found that gasoline was missing, so you went to the back of the deck.\n",
                30,
                ""},
            {"Inspect kitchen",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                40},
            {"Inspect hallway",
                2,
                "You found nothing new and decided to gather everyone to meet on the deck.\n",
                40}
        }
    },
    // Scene [40] The last discussion (head chef tied up)
    {
        "\n[Day 5 - The Last Discussion]\n\n"
        "You told everyone that the killer was still out there and that the person in prison was not the killer.\n"
        "You said they needed to catch the killer today or they would all die.\n",
        {
            {"The female staff",
                -10,
                "You tossed her in prison. During the night, the detective was hanged in his sleep.\n"
                "Day 6: Everyone died in their rooms one by one, and the killer escaped by ship.\n"
                "Day 7: The authorities arrived and found corpses everywhere. The only person they couldn't find was the old man.\n",
                -1},
            {"The rich lady",
                -10,
                "You tossed her in prison. During the night, the detective was hanged in his sleep.\n"
                "Day 6: Everyone died in their rooms one by one, and the killer escaped by ship.\n"
                "Day 7: The authorities arrived and found corpses everywhere. The only person they couldn't find was the old man.\n",
                -1},
            {"The male staff",
                -10,
                "You tossed him in prison. During the night, the detective was hanged in his sleep.\n"
                "Day 6: Everyone died in their rooms one by one, and the killer escaped by ship.\n"
                "Day 7: The authorities arrived and found corpses everywhere. The only person they couldn't find was the old man.\n",
                -1},
            {"The old man",
                10,
                "You tossed the old man in prison and questioned him. He explained that the first three deaths were revenge for his son, who had died.\n"
                "They had all been slowly breaking his son down to the point where he wanted to kill himself, and when his son died because of the rich man, he broke and wanted them all dead,\n"
                "along with the rest of the people who had given his son a hard time.\n",
                -1,
                "won"}
        }
    }
},
currentScene(0),
score(0),
// Menu options (the numbers match menuOption below)
menu{
    {
        {"Inventory"},
        {"Summary"}
    }
} {}

bool Game::isGameOver () const {
    // The game ends when the current scene is negative or past the last scene
    return currentScene < 0 || currentScene >= static_cast<int>(scenes.size());
}

bool Game::flagUp(const string& flag) const {
    // True if the flag is empty (no requirement) or it exists in the flags set
    return flag.empty() || flags.count(flag) > 0;
}

void Game::displayCurrentScene() const {
    // Nothing to show if the game is over
    if (isGameOver()) {
        return;
    }
    // Display the current scene's story text
    const Scene& scene = scenes[currentScene];
    cout << endl << scene.storyText << endl;
    // Display the available options
    for (size_t i = 0; i < scene.options.size(); ++i) {
        cout << (i + 1) << ". " << scene.options[i].text << endl;
    }
}

bool Game::choosenOption(int choice) {
    // Nothing to choose if the game is over
    if (isGameOver()) {
        return false;
    }
    // The options of the current scene
    vector<Option>& opts = scenes[currentScene].options;
    // Check if the choice is valid
    if (choice < 1 || choice > static_cast<int>(opts.size())) {
        return false;
    }
    // Get the selected option based on the user's choice
    Option& selected = opts[choice - 1];
    // Line 86 - 88: Used Gemini on how to flag info 
    // Store flag events 
    if (!selected.setFlag.empty()) {
        flags.insert(selected.setFlag);
    }

    // Check if this option has a conditional bonus outcome
    // (the bonus can only be earned once, so the player can't farm points by repeating it)
    const bool hasCondition = !selected.flagOutcome.empty() || selected.minScore > 0;
    const bool conditionMet = hasCondition && !selected.bonusClaimed &&
                              flagUp(selected.flagOutcome) && (score >= selected.minScore);
    // If the condition is met, apply the bonus points and outcome; otherwise, apply the regular points and outcome
    if (conditionMet) {
        selected.bonusClaimed = true;
        if (!selected.bonusSetFlag.empty()) {
            flags.insert(selected.bonusSetFlag);
        }
        score += selected.bonusPts;
        cout << endl << "[CONDITION UNLOCKED] " << selected.bonusOutcome << endl;
        currentScene = selected.bonusNextScene;
    } else {
        score += selected.points;
        cout << endl << selected.outcome << endl;
        currentScene = selected.nextScene;
    }

    return true;
}

int Game::getScore() const {
    return score;
}

// Flag for winning the game
bool Game::hasWon() const {
    return flags.count("won") > 0;
}

// Display the game menu
void Game::displayMenu () const {
    cout << "\n--- Game Menu ---\n";
    for (size_t i = 0; i < menu.options.size(); ++i) {
        cout << (i + 1) << ". " << menu.options[i].text << endl;
    }
    cout << "0. Back to story\n";
}

// Show the player's inventory
void Game::showInventory() const {
    cout << "\n---Inventory---\n";
    if (flags.empty()) {
        cout << "No items" << endl;
        return;
    }
    for (const string& flag : flags) { // Line 128 - 129: Used Gemini on how to show whats found thtroguh the
        cout << "- " << flag << endl;
    }
}

// Show the summary of the game so far
void Game::showSummary () const {
    cout << "\n---Summary---\n"
        "Your a off duty dective thats in a stemship. The steamship is in a course to travel from Untied state to Europe\n"
        "But a murder has happen that halted the travel, since its already been a week already your stuck in the middle of ocean \n"
        "and it'll take a week for the authorities to arrive. Your duty is to catch the murder.\n";
    cout << "Score: " << score << endl;
    cout << "Clues and items found: " << flags.size() << endl;
}

// Handle menu options based on the user's choice
bool Game::menuOption (int choice) {
    if (choice == 1) {
        showInventory();
        return true;
    }
    if (choice == 2) {
        showSummary();
        return true;
    }
    if (choice == 0) {
        return true;
    }
    return false;
}
