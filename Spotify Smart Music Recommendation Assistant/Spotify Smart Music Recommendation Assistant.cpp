#include <iostream>
using namespace std;

// Function Prototypes
void popPlaylist(int mood, int activity);
void rockPlaylist(int mood, int activity);
void hiphopPlaylist(int mood, int activity);
void kpopPlaylist(int mood, int activity);
void jazzPlaylist(int mood, int activity);
void classicalPlaylist(int mood, int activity);

void displayUserSelection(int choice, int mood, int activity);
string getActivityName(int activity);

// Main Function
int main()
{
    int choice;
    int mood;
    int activity;

    char again;

    do
    {
        cout << "=========================================================\n";
        cout << "     Spotify Smart Music Recommendation Assistant\n";
        cout << "=========================================================\n\n";

    cout << "Choose your favourite music genre\n\n";

    cout << "1. Pop\n";
    cout << "2. Rock\n";
    cout << "3. Hip-Hop\n";
    cout << "4. K-Pop\n";
    cout << "5. Jazz\n";
    cout << "6. Classical\n";
    cout << "7. Exit\n\n";

    cout << "Enter your choice: ";
    cin >> choice;

    while (choice < 1 || choice > 7)
    {
        cout << "\nInvalid choice! Please enter a number between 1 and 7: ";
        cin >> choice;
    }

    if (choice >= 1 && choice <= 6)
    {
        cout << "\nChoose your current mood\n";
        cout << "1. Happy\n";
        cout << "2. Relaxed\n";
        cout << "3. Energetic\n";
        cout << "4. Sad\n";

        cout << "\nEnter your mood: ";
        cin >> mood;

        while (mood < 1 || mood > 4)
        {
            cout << "Invalid mood! Please enter a number between 1 and 4: ";
            cin >> mood;
        }

        // Only ask for activity when mood is Happy
        if (mood == 1)
        {
            cout << "\nWhat are you doing now?\n";
            cout << "1. Studying\n";
            cout << "2. Working Out\n";
            cout << "3. Relaxing\n";
            cout << "4. Driving\n";

            cout << "\nEnter your activity: ";
            cin >> activity;

            while (activity < 1 || activity > 4)
            {
                cout << "Invalid activity! Please enter a number between 1 and 4: ";
                cin >> activity;
            }
        }
        else
        {
            activity = 0;   // Not applicable
        }

        cout << endl;
    }

    switch (choice)
    {
    case 1:
        displayUserSelection(choice, mood, activity);
        popPlaylist(mood, activity);
        break;

    case 2:
        displayUserSelection(choice, mood, activity);
        rockPlaylist(mood, activity);
        break;

    case 3:
        displayUserSelection(choice, mood, activity);
        hiphopPlaylist(mood, activity);
        break;

    case 4:
        displayUserSelection(choice, mood, activity);
        kpopPlaylist(mood, activity);
        break;

    case 5:
        displayUserSelection(choice, mood, activity);
        jazzPlaylist(mood, activity);
        break;

    case 6:
        displayUserSelection(choice, mood, activity);
        classicalPlaylist(mood, activity);
        break;

    case 7:
        cout << "\nThank you for using Spotify Smart Music Recommendation Assistant!\n";
        cout << "Have a great day and enjoy your music!\n";
        return 0;

    default:
        cout << "\nInvalid choice! Please try again.\n";
    }

    cout << "\nWould you like another recommendation? (Y/N): ";
    cin >> again;

    while (again != 'Y' && again != 'y' &&
        again != 'N' && again != 'n')
    {
        cout << "Please enter Y or N: ";
        cin >> again;
    }

    } while (again == 'Y' || again == 'y');

    cout << "\nThank you for using Spotify Smart Music Recommendation Assistant!\n";
    cout << "Have a great day and enjoy your music!\n";

    return 0;
}

void popPlaylist(int mood, int activity)
{
    cout << "\n===== POP PLAYLIST =====\n";

    switch (mood)
    {
    case 1:
        if (activity == 1) // Studying
        {
            cout << "Recommended Playlist: Happy Study Mix\n";
            cout << "Recommended Songs:\n";
            cout << "- Golden Hour\n";
            cout << "- Until I Found You\n";
            cout << "- Photograph\n";
            cout << "Featured Artist: Ed Sheeran\n";
        }
        else if (activity == 2) // Working Out
        {
            cout << "Recommended Playlist: Pop Workout Mix\n";
            cout << "Recommended Songs:\n";
            cout << "- Levitating\n";
            cout << "- Physical\n";
            cout << "- Espresso\n";
            cout << "Featured Artist: Dua Lipa\n";
        }
        else if (activity == 3) // Relaxing
        {
            cout << "Recommended Playlist: Chill Pop\n";
            cout << "Recommended Songs:\n";
            cout << "- Easy On Me\n";
            cout << "- Drivers License\n";
            cout << "- Calm Down\n";
            cout << "Featured Artist: Adele\n";
        }
        else // Driving
        {
            cout << "Recommended Playlist: Road Trip Pop\n";
            cout << "Recommended Songs:\n";
            cout << "- Blinding Lights\n";
            cout << "- Flowers\n";
            cout << "- As It Was\n";
            cout << "Featured Artist: Harry Styles\n";
        }

        break;

    case 2:
        cout << "Mood: Relaxed\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Golden Hour\n";
        cout << "- Until I Found You\n";
        cout << "- Easy On Me\n";
        cout << "Featured Artist: JVKE\n";
        break;

    case 3:
        cout << "Mood: Energetic\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Blinding Lights\n";
        cout << "- Espresso\n";
        cout << "- Physical\n";
        cout << "Featured Artist: Dua Lipa\n";
        break;

    case 4:
        cout << "Mood: Sad\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Someone Like You\n";
        cout << "- Drivers License\n";
        cout << "- When We Were Young\n";
        cout << "Featured Artist: Adele\n";
        break;

    default:
        cout << "Invalid mood selection.\n";
    }

    cout << "\nEnjoy your Pop playlist!\n";
    cout << "=========================================================\n";
}

void rockPlaylist(int mood, int activity)
{
    cout << "\n===== ROCK PLAYLIST =====\n";

    switch (mood)
    {
    case 1:

        if (activity == 1) // Studying
        {
            cout << "Recommended Playlist: Soft Rock Study Mix\n";
            cout << "Recommended Songs:\n";
            cout << "- Wish You Were Here\n";
            cout << "- Dust in the Wind\n";
            cout << "- Patience\n";
            cout << "Featured Artist: Kansas\n";
        }
        else if (activity == 2) // Working Out
        {
            cout << "Recommended Playlist: Rock Workout Mix\n";
            cout << "Recommended Songs:\n";
            cout << "- Thunderstruck\n";
            cout << "- Numb\n";
            cout << "- Smells Like Teen Spirit\n";
            cout << "Featured Artist: Linkin Park\n";
        }
        else if (activity == 3) // Relaxing
        {
            cout << "Recommended Playlist: Classic Rock Chill\n";
            cout << "Recommended Songs:\n";
            cout << "- Hotel California\n";
            cout << "- Dream On\n";
            cout << "- More Than Words\n";
            cout << "Featured Artist: Eagles\n";
        }
        else // Driving
        {
            cout << "Recommended Playlist: Rock Road Trip\n";
            cout << "Recommended Songs:\n";
            cout << "- Sweet Child O' Mine\n";
            cout << "- Livin' On A Prayer\n";
            cout << "- Highway to Hell\n";
            cout << "Featured Artist: Bon Jovi\n";
        }

        break;

    case 2:
        cout << "Mood: Relaxed\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Wish You Were Here\n";
        cout << "- Hotel California\n";
        cout << "- Patience\n";
        cout << "Featured Artist: Eagles\n";
        break;

    case 3:
        cout << "Mood: Energetic\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Numb\n";
        cout << "- Thunderstruck\n";
        cout << "- Smells Like Teen Spirit\n";
        cout << "Featured Artist: Linkin Park\n";
        break;

    case 4:
        cout << "Mood: Sad\n\n";
        cout << "Recommended Songs:\n";
        cout << "- November Rain\n";
        cout << "- Nothing Else Matters\n";
        cout << "- Zombie\n";
        cout << "Featured Artist: Metallica\n";
        break;

    default:
        cout << "Invalid mood selection.\n";
    }

    cout << "\nEnjoy your Rock playlist!\n";
    cout << "=========================================================\n";
}

void hiphopPlaylist(int mood, int activity)
{
    cout << "\n===== HIP-HOP PLAYLIST =====\n";

    switch (mood)
    {
    case 1:

        if (activity == 1)
        {
            cout << "Recommended Playlist: Focus Hip-Hop\n";
            cout << "Recommended Songs:\n";
            cout << "- Sunflower\n";
            cout << "- Good Life\n";
            cout << "- Best I Ever Had\n";
            cout << "Featured Artist: Drake\n";
        }
        else if (activity == 2)
        {
            cout << "Recommended Playlist: Hip-Hop Workout\n";
            cout << "Recommended Songs:\n";
            cout << "- Lose Yourself\n";
            cout << "- HUMBLE.\n";
            cout << "- God's Plan\n";
            cout << "Featured Artist: Eminem\n";
        }
        else if (activity == 3)
        {
            cout << "Recommended Playlist: Chill Hip-Hop\n";
            cout << "Recommended Songs:\n";
            cout << "- Passionfruit\n";
            cout << "- Money Trees\n";
            cout << "- Love Yourz\n";
            cout << "Featured Artist: Drake\n";
        }
        else
        {
            cout << "Recommended Playlist: Hip-Hop Drive\n";
            cout << "Recommended Songs:\n";
            cout << "- Can't Hold Us\n";
            cout << "- Industry Baby\n";
            cout << "- Sicko Mode\n";
            cout << "Featured Artist: Travis Scott\n";
        }

        break;

    case 2:
        cout << "Mood: Relaxed\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Money Trees\n";
        cout << "- Passionfruit\n";
        cout << "- Best I Ever Had\n";
        cout << "Featured Artist: Drake\n";
        break;

    case 3:
        cout << "Mood: Energetic\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Lose Yourself\n";
        cout << "- HUMBLE.\n";
        cout << "- God's Plan\n";
        cout << "Featured Artist: Eminem\n";
        break;

    case 4:
        cout << "Mood: Sad\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Mockingbird\n";
        cout << "- Love Yourz\n";
        cout << "- Stan\n";
        cout << "Featured Artist: Eminem\n";
        break;

    default:
        cout << "Invalid mood selection.\n";
    }

    cout << "\nEnjoy your Hip-Hop playlist!\n";
    cout << "=========================================================\n";
}

void kpopPlaylist(int mood, int activity)
{
    cout << "\n===== K-POP PLAYLIST =====\n";

    switch (mood)
    {
    case 1:

        if (activity == 1)
        {
            cout << "Recommended Playlist: K-Pop Study Mix\n";
            cout << "Recommended Songs:\n";
            cout << "- Spring Day\n";
            cout << "- Love Poem\n";
            cout << "- Through The Night\n";
            cout << "Featured Artist: IU\n";
        }
        else if (activity == 2)
        {
            cout << "Recommended Playlist: K-Pop Workout\n";
            cout << "Recommended Songs:\n";
            cout << "- God's Menu\n";
            cout << "- Maniac\n";
            cout << "- How You Like That\n";
            cout << "Featured Artist: Stray Kids\n";
        }
        else if (activity == 3)
        {
            cout << "Recommended Playlist: Relaxing K-Pop\n";
            cout << "Recommended Songs:\n";
            cout << "- Blue & Grey\n";
            cout << "- Eight\n";
            cout << "- Celebrity\n";
            cout << "Featured Artist: IU\n";
        }
        else
        {
            cout << "Recommended Playlist: K-Pop Road Trip\n";
            cout << "Recommended Songs:\n";
            cout << "- Dynamite\n";
            cout << "- Super Shy\n";
            cout << "- After LIKE\n";
            cout << "Featured Artist: BTS\n";
        }

        break;

    case 2:
        cout << "Mood: Relaxed\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Spring Day\n";
        cout << "- Love Poem\n";
        cout << "- Through The Night\n";
        cout << "Featured Artist: IU\n";
        break;

    case 3:
        cout << "Mood: Energetic\n\n";
        cout << "Recommended Songs:\n";
        cout << "- God's Menu\n";
        cout << "- How You Like That\n";
        cout << "- Maniac\n";
        cout << "Featured Artist: Stray Kids\n";
        break;

    case 4:
        cout << "Mood: Sad\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Blue & Grey\n";
        cout << "- Lonely\n";
        cout << "- Eyes, Nose, Lips\n";
        cout << "Featured Artist: Taeyang\n";
        break;

    default:
        cout << "Invalid mood selection.\n";
    }

    cout << "\nEnjoy your K-Pop playlist!\n";
    cout << "=========================================================\n";
}

void jazzPlaylist(int mood, int activity)
{
    cout << "\n===== JAZZ PLAYLIST =====\n";

    switch (mood)
    {
    case 1:

        if (activity == 1)
        {
            cout << "Recommended Playlist: Jazz Study Lounge\n";
            cout << "Recommended Songs:\n";
            cout << "- Autumn Leaves\n";
            cout << "- Misty\n";
            cout << "- Blue in Green\n";
            cout << "Featured Artist: Bill Evans\n";
        }
        else if (activity == 2)
        {
            cout << "Recommended Playlist: Upbeat Jazz\n";
            cout << "Recommended Songs:\n";
            cout << "- Take Five\n";
            cout << "- Sing, Sing, Sing\n";
            cout << "- Birdland\n";
            cout << "Featured Artist: Dave Brubeck\n";
        }
        else if (activity == 3)
        {
            cout << "Recommended Playlist: Relaxing Jazz\n";
            cout << "Recommended Songs:\n";
            cout << "- Fly Me to the Moon\n";
            cout << "- L-O-V-E\n";
            cout << "- My Funny Valentine\n";
            cout << "Featured Artist: Frank Sinatra\n";
        }
        else
        {
            cout << "Recommended Playlist: Evening Jazz Drive\n";
            cout << "Recommended Songs:\n";
            cout << "- Cheek to Cheek\n";
            cout << "- Fly Me to the Moon\n";
            cout << "- Blue in Green\n";
            cout << "Featured Artist: Frank Sinatra\n";
        }

        break;

    case 2:
        cout << "Mood: Relaxed\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Autumn Leaves\n";
        cout << "- Misty\n";
        cout << "- Blue in Green\n";
        cout << "Featured Artist: Bill Evans\n";
        break;

    case 3:
        cout << "Mood: Energetic\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Take Five\n";
        cout << "- Sing, Sing, Sing\n";
        cout << "- Birdland\n";
        cout << "Featured Artist: Dave Brubeck\n";
        break;

    case 4:
        cout << "Mood: Sad\n\n";
        cout << "Recommended Songs:\n";
        cout << "- My Funny Valentine\n";
        cout << "- Round Midnight\n";
        cout << "- Goodbye Pork Pie Hat\n";
        cout << "Featured Artist: Chet Baker\n";
        break;

    default:
        cout << "Invalid mood selection.\n";
    }

    cout << "\nEnjoy your Jazz playlist!\n";
    cout << "=========================================================\n";
}

void classicalPlaylist(int mood, int activity)
{
    cout << "\n===== CLASSICAL PLAYLIST =====\n";

    switch (mood)
    {
    case 1:

        if (activity == 1)
        {
            cout << "Recommended Playlist: Classical Focus\n";
            cout << "Recommended Songs:\n";
            cout << "- Clair de Lune\n";
            cout << "- Gymnopedie No.1\n";
            cout << "- Air on the G String\n";
            cout << "Recommended Composer: Debussy\n";
        }
        else if (activity == 2)
        {
            cout << "Recommended Playlist: Powerful Orchestra\n";
            cout << "Recommended Songs:\n";
            cout << "- Symphony No.5\n";
            cout << "- Ride of the Valkyries\n";
            cout << "- William Tell Overture\n";
            cout << "Recommended Composer: Beethoven\n";
        }
        else if (activity == 3)
        {
            cout << "Recommended Playlist: Relaxing Classical\n";
            cout << "Recommended Songs:\n";
            cout << "- Moonlight Sonata\n";
            cout << "- Spring\n";
            cout << "- Canon in D\n";
            cout << "Recommended Composer: Beethoven\n";
        }
        else
        {
            cout << "Recommended Playlist: Classical Road Trip\n";
            cout << "Recommended Songs:\n";
            cout << "- Eine Kleine Nachtmusik\n";
            cout << "- Spring\n";
            cout << "- Symphony No.5\n";
            cout << "Recommended Composer: Mozart\n";
        }

        break;

    case 2:
        cout << "Mood: Relaxed\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Clair de Lune\n";
        cout << "- Gymnopedie No.1\n";
        cout << "- Air on the G String\n";
        cout << "Recommended Composer: Debussy\n";
        break;

    case 3:
        cout << "Mood: Energetic\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Symphony No.5\n";
        cout << "- Ride of the Valkyries\n";
        cout << "- The Planets: Mars\n";
        cout << "Recommended Composer: Beethoven\n";
        break;

    case 4:
        cout << "Mood: Sad\n\n";
        cout << "Recommended Songs:\n";
        cout << "- Moonlight Sonata\n";
        cout << "- Adagio for Strings\n";
        cout << "- Lacrimosa\n";
        cout << "Recommended Composer: Mozart\n";
        break;

    default:
        cout << "Invalid mood selection.\n";
    }

    cout << "\nEnjoy your Classical playlist!\n";
    cout << "=========================================================\n";
}

string getActivityName(int activity)
{
    switch (activity)
    {
    case 1:
        return "Studying";
    case 2:
        return "Working Out";
    case 3:
        return "Relaxing";
    case 4:
        return "Driving";
    default:
        return "Unknown";
    }
}

void displayUserSelection(int choice, int mood, int activity)
{
    cout << "\n=========================================\n";
    cout << "Your Selection\n";
    cout << "=========================================\n";

    cout << "Genre    : ";

    switch (choice)
    {
    case 1: cout << "Pop"; break;
    case 2: cout << "Rock"; break;
    case 3: cout << "Hip-Hop"; break;
    case 4: cout << "K-Pop"; break;
    case 5: cout << "Jazz"; break;
    case 6: cout << "Classical"; break;
    }

    cout << "\nMood     : ";

    switch (mood)
    {
    case 1: cout << "Happy"; break;
    case 2: cout << "Relaxed"; break;
    case 3: cout << "Energetic"; break;
    case 4: cout << "Sad"; break;
    }

    if (mood == 1)
    {
        cout << "\nActivity : " << getActivityName(activity);
    }

    cout << "\n=========================================\n";
    cout << "Generating your personalised Spotify playlist...\n";

    cout << "Recommendation Summary\n";
    cout << "-----------------------------------------\n";
    cout << "Recommendation Match : ";

    if (mood == 1)
        cout << "96%\n";
    else if (mood == 2)
        cout << "93%\n";
    else if (mood == 3)
        cout << "95%\n";
    else
        cout << "90%\n";

    cout << "Enjoy your personalised Spotify playlist!\n";
    cout << "=========================================\n\n";
}