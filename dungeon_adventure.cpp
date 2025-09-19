#include <iostream>
#include <cassert>
#include <string>
#include <cstdlib>

using namespace std;

int main() {

    int choice;
    char yesNo;
    int health = 100;
    int puppyHealth = 5;
    bool validInput = false;
    bool secondChoice = false;
    bool thirdChoice = false;
    
// Game introduction. Setting the scene.
    cout << "The Dark Dungeon of Darkness at 11 PM at Night \n";
    cout << "It's 10:59 PM and you are leaving your job at The Dollar General one minute early. \n";
    cout << "You trip on the curb as you approach your car door, and slam your head on your side-view mirror. \n";
    cout << "You open your eyes and find yourself in a dungeon (imagination is key). \n";
    cout << "A DARK DUNGEON! \n";
    cout << "You check your watch and make note of the time. 11 PM... at night. \n";
    cout << "You check your health bar that you totally knew you had. \n";
    health -= 10;
    cout << health << " HP. \n";
    cout << "'That would explain why my head hurts.' \n";
    cout << "You stand up and look around. You see two doors. \n";
// Game begins
    while (!validInput) {
        cout << "You see two doors. A black door, and a white door. Which do you choose? (1 for black, 2 for white) \n";
        cin >> choice;
// First choice consequences
        if (choice == 1) {
            cout << "You enter a dark room and step into a puddle. Your left foot is wet. You lose 5 HP. \n";
            health -= 5;
            cout << health << " HP. \n";
            validInput = true;
// End of first choice loop
        } else if (choice == 2) {
            cout << "You step into a dry room. Practically identical to the one you were just in. \n";
            cout << "Even the black and white doors are in the same place? This is getting freaky. \n";
        } else {
            cout << "Invalid choice. Please choose 1 or 2. \n";
            assert(false && "Invalid input encountered.");
        }
    }
// Second choice scenario
    cout << "The only light in the room is coming from two glowing red lights on the \n"; 
    cout << "other side of the room that sit very close to the ground. \n";
    cout << "But wait. The lights are moving closer to you. \n";
    cout << "Those aren't lights. Those are eyes! \n";

    while (!secondChoice) {
        cout << "The red eyed creature silently approaches you. Do you (1) befriend it, or (2) fight it? \n";
        cin >> choice;
// Second choice consequences
        if (choice == 1) {
            cout << "You try to befriend the puppy. It wags its tail and licks your face when you pick it up. You gain 10 HP. \n";
            health += 10;
            cout << health << " HP. \n";
            secondChoice = true;
        } else if (choice == 2) {
            cout << "You bravely kick the creature. \n";
            puppyHealth -= 5;
            cout << "You realize you just kicked a puppy. Puppy Health: " << puppyHealth << " HP. \n";
            cout << "The only monster in here is you. \n";
            cout << "If I were as evil as you I would let you continue, but I'm not. \n";
            cout << "GAME OVER \n";
            exit(1);
        } else {
            cout << "Invalid choice. Please choose 1 or 2. \n";
            assert(false && "Invalid input encountered.");
        }
    }
// Third choice scenario
    cout << "You point the puppys eyes around the room to see if there's an exit. \n";
    cout << "The puppy barks at a lever on the wall. \n";
    cout << "Do you pull the lever? (y/n) \n";
    cin >> yesNo;
// Third choice consequences
    if (yesNo == 'y' || yesNo == 'Y') {
        cout << "You pull the lever. A trap door opens in the floor and you fall through it. \n";
        cout << "You land in a pit of spikes. You lose 50 HP. \n";
        health -= 50;
        cout << health << " HP. \n";
        if (health <= 0) {
            cout << "You have died. GAME OVER \n";
            exit(1);
        } else {
            cout << "You are still alive. You see a ladder on the other side of the pit. \n";
            cout << "You climb out of the pit and find yourself in another room with two doors. \n";
            cout << "One door is red, the other is blue. Which do you choose? (1 for red, 2 for blue) \n";
        }
    } else if (yesNo == 'n' || yesNo == 'N') {
        cout << "You decide not to pull the lever. The puppy looks at you with an expression of happiness. \n";
        cout << "You step and hear creaking. A rotten wooden trap door gives way and you fall through it. \n";
        cout << "You land in a pit of spikes. You lose 50 HP. \n";
        health -= 50;
        cout << health << " HP. \n";
        if (health <= 0) {
            cout << "You have died. GAME OVER \n";
            exit(1);
        } else {
            cout << "You are still alive. You see a ladder on the other side of the pit. \n";
            cout << "You climb out of the pit and find yourself in a large room. \n";
        }
    } else {
        cout << "Invalid choice. Please choose y or n. \n";
        assert(false && "Invalid input encountered.");
    }
// Final scenario. The General.
    cout << "There is a large man blocking a door clearly marked 'EXIT'. \n";
    cout << "He is wearing a pristine military uniform and has a large mustache. \n";
    cout << "You notice from his collar that he dawns the rank of General. \n";
    cout << "And proudly displayed over his heart is a large golden money sign. '$' \n";
    cout << "The dollar general himself. \n";
    cout << "Without uttering a word, he poses in a karate stance and signals with \n";
    cout << "one hand for you to 'come at him'. \n";
// Final choice loop
    while (!thirdChoice) {
        cout << "Do you:" << endl;
        cout << "(1) Pet your puppy" << endl;
        cout << "(2) Attempt to fight the General" << endl;
        cout << "(3) Unleash puppy on the General" << endl;
        cout << "(4) Beg for mercy" << endl;
        cin >> choice;
// Final choice consequences
        switch (choice) {
            case 1: // Healing choice. Unlimited use.
                cout << "You pet your puppy. It wags its tail and licks your face. You gain 10 HP. \n";
                health += 10;
                if (health > 100) health = 100;
                cout << health << " HP. \n";
                break;
            case 2: // Potentially losing choice. Unlimited use.
                cout << "You attempt to fight the General. He is too strong and you lose 30 HP. \n";
                health -= 30;
                cout << health << " HP. \n";
                if (health <= 0) {
                    cout << "You have died. GAME OVER \n";
                    exit(1);
                }
                break;
            case 3: // Winning choice
                cout << "You unleash your puppy on the General. The puppy slices him in half with laser vision. \n";
                cout << "You casually pick up puppy and walk out the EXIT door. \n";
                cout << "You wake up next to your car to a stray dog licking the wound on your head. \n";
                cout << "You look at your watch. It's 11:01 PM. \n";
                cout << "You pick up the puppy. Put him in your car, and drive home. \n";
                cout << "CONGRATULATIONS! YOU HAVE ESCAPED THE DUNGEON! \n";
                exit(0);
            case 4: //potentially losing choice. Unlimited use.
                cout << "You beg for mercy. The General laughs and says 'In this dungeon, there is no mercy!' \n";
                cout << "He then attacks you and you lose 50 HP. \n";
                health -= 50;
                cout << health << " HP. \n";
                if (health <= 0) {
                    cout << "You have died. GAME OVER \n";
                    exit(1);
                }
                break;
            default:
                cout << "Invalid choice. Please choose a number between 1 and 4. \n";
                assert(false && "Invalid input encountered.");
        }

    }

    return 0;
}




