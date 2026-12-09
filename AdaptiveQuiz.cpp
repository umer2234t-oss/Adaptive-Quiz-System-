#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <limits>

using namespace std;

struct Question
{
    string text;
    string option[4];
    char answer;
};

void setQuestion(Question *q, string text,
    string op1, string op2, string op3, string op4, char ans)
{
    q->text = text;
    q->option[0] = op1;
    q->option[1] = op2;
    q->option[2] = op3;
    q->option[3] = op4;
    q->answer = ans;
}

void initializeQuestions(Question questions[3][20])
{
    // EASY QUESTIONS

    setQuestion(&questions[0][0], "Easy Question 1. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[0][1], "Easy Question 2. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[0][2], "Easy Question 3. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[0][3], "Easy Question 4. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[0][4], "Easy Question 5. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');


    // MEDIUM QUESTIONS

    setQuestion(&questions[1][0], "Medium Question 1. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[1][1], "Medium Question 2. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[1][2], "Medium Question 3. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[1][3], "Medium Question 4. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[1][4], "Medium Question 5. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');


    // HARD QUESTIONS

    setQuestion(&questions[2][0], "Hard Question 1. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');

    setQuestion(&questions[2][1], "Hard Question 2. Correct answer is B.",
        "Option A", "Option B", "Option C", "Option D", 'B');

    setQuestion(&questions[2][2], "Hard Question 3. Correct answer is C.",
        "Option A", "Option B", "Option C", "Option D", 'C');

    setQuestion(&questions[2][3], "Hard Question 4. Correct answer is D.",
        "Option A", "Option B", "Option C", "Option D", 'D');

    setQuestion(&questions[2][4], "Hard Question 5. Correct answer is A.",
        "Option A", "Option B", "Option C", "Option D", 'A');
}

void star_menu()
{
    cout << "\n=================================" << endl;
    cout << "1 - Start New Quiz" << endl;
    cout << "2 - Load Saved Quiz" << endl;
    cout << "3 - View Current Stats" << endl;
    cout << "4 - Add Your Own Question!" << endl;
    cout << "5 - Leaderboards" << endl;
    cout << "=================================" << endl;
}

void menu()
{
    cout << "\n=================================" << endl;
    cout << "1 - Resume" << endl;
    cout << "2 - Save File" << endl;
    cout << "3 - View Current Stats" << endl;
    cout << "4 - Back" << endl;
    cout << "=================================" << endl;
}

int select_question(int used[3][20], int difficulty)
{
    int index;

    do
    {
        index = rand() % 5;
    }
    while (used[difficulty][index] == 1);

    return index;
}

void display_question(Question *q, int number)
{
    cout << "\nQ" << number << ". " << q->text << endl;

    cout << "\nA - " << q->option[0] << endl;
    cout << "B - " << q->option[1] << endl;
    cout << "C - " << q->option[2] << endl;
    cout << "D - " << q->option[3] << endl;
}

bool check_answer(Question *q, char choice)
{
    return choice == q->answer;
}
void load_file(string &playername,int used[][20],int&difficulty,int&score,int&count,int&asked,int&total_questions,bool startQuiz)
{ifstream file("savequiz.txt");

            if (file.is_open())
            {
                getline(file, playername);

                for (int i = 0; i < 3; i++)
                {
                    for (int j = 0; j < 20; j++)
                    {
                        file >> used[i][j];
                    }
                }

                file >> difficulty;
                file >> score;
                file >> count;
                file >> asked;

                if (file &&
                    difficulty >= 0 && difficulty <= 2 &&
                    asked >= 0 && asked <= total_questions)
                {
                    cout << "\nWelcome back, " << playername << "!" << endl;
                    cout << "Your saved quiz has been loaded!" << endl;

                    startQuiz = true;
                }
                else
                {
                    cout << "Save file is corrupted!" << endl;
                }

                file.close();

}
else
            {
                cout << "No saved quiz found!" << endl;
            }
}

int main()
{
    srand(time(0));

    Question question[3][20];
    int used[3][20] = {0};

    initializeQuestions(question);

    string playername;

    int difficulty = 1;
    int st_choice;
    int score = 0;
    int count = 0;
    int asked = 0;
int question_index;
    int total_questions = 10;

    bool startQuiz = false;
    bool load=false;

    // MAIN MENU

    star_menu();

    cin >> st_choice;

    while (st_choice < 1 || st_choice > 5)
    {
        cout << "Invalid Choice. Try again: ";
        cin >> st_choice;
    }

    switch (st_choice)
    {
        // START NEW QUIZ

        case 1:
        {
            cout << "\n======== ADAPTIVE QUIZ ========" << endl;

            cout << "Enter Your Name: ";

            cin.ignore();
            getline(cin, playername);

            difficulty = 1;
            score = 0;
            count = 0;
            asked = 0;
            

            startQuiz = true;

            break;
        }

        // LOAD SAVED QUIZ

        case 2:
        {
            ifstream file("savequiz.txt");

            if (file.is_open())
            {
                getline(file, playername);

                for (int i = 0; i < 3; i++)
                {
                    for (int j = 0; j < 20; j++)
                    {
                        file >> used[i][j];
                    }
                }

                file >> difficulty;
                file >> score;
                file >> count;
                file >> asked;
                file>>question_index;

                if (file &&
                    difficulty >= 0 && difficulty <= 2 &&
                    asked >= 0 && asked <= total_questions)
                {
                    cout << "\nWelcome back, " << playername << "!" << endl;
                    cout << "Your saved quiz has been loaded!" << endl;

                    startQuiz = true;
                    load=true;
                }
                else
                {
                    cout << "Save file is corrupted!" << endl;
                }

                file.close();
            }
            else
            {
                cout << "No saved quiz found!" << endl;
            }

            break;
        }

        default:
        {
            cout << "This option is not available yet!" << endl;
            break;
        }
    }


    // SHARED QUIZ LOOP

    if (startQuiz)
    {
        cout << "\nWelcome " << playername << "!" << endl;
        cout << "Complete 10 questions!" << endl;

        while (asked < total_questions)
        {
            cout << "\nQuestion: " << asked + 1
                 << " of " << total_questions << endl;

            if (difficulty == 0)
            {
                cout << "Difficulty: Easy" << endl;
            }
            else if (difficulty == 1)
            {
                cout << "Difficulty: Medium" << endl;
            }
            else
            {
                cout << "Difficulty: Hard" << endl;
            }
            

      if(load==false){
             question_index = select_question(used, difficulty);}
             else {
                load=false;
             }

            used[difficulty][question_index] = 1;

            Question *current_question =
                &question[difficulty][question_index];

            display_question(current_question, asked + 1);

            char choice;

            cout << "\nChoose the right option (A/B/C/D) or Q to pause: ";
            cin >> choice;

            // VALIDATE ANSWER

            while (choice != 'A' && choice != 'B' &&
                   choice != 'C' && choice != 'D' &&
                   choice != 'Q')
            {
                cout << "Invalid choice. Try again: ";
                cin >> choice;
            }

            // PAUSE MENU

            if (choice == 'Q')
            {
                used[difficulty][question_index] = 0;

                int p_choice;

                menu();
                cin >> p_choice;

                switch (p_choice)
                {
                    // RESUME

                    case 1:
                    {
                        continue;
                    }

                    // SAVE FILE

                    case 2:
                    {
                        ofstream file("savequiz.txt");

                        if (file.is_open())
                        {
                            file << playername << endl;

                            for (int i = 0; i < 3; i++)
                            {
                                for (int j = 0; j < 20; j++)
                                {
                                    file << used[i][j] << " ";
                                }

                                file << endl;
                            }

                            file << difficulty << endl;
                            file << score << endl;
                            file << count << endl;
                            file << asked << endl;
                            file<<question_index;
                            

                            file.close();

                            cout << "Game saved successfully!" << endl;
                        }
                        else
                        {
                            cout << "Error saving file!" << endl;
                        }

                      break;  
                    }
                    

                    // VIEW STATS

                    case 3:
                    {
                        cout << "\nCurrent Score: " << score << endl;
                        cout << "Correct Answers: " << count << endl;
                        cout << "Questions Attempted: " << asked << endl;

                        continue;
                    }

                    // QUIT

                    case 4:
                    {
                        cout << "Exiting quiz..." << endl;
                        return 0;
                    }

                    default:
                    {
                        cout << "Invalid choice!" << endl;
                        continue;
                    }
                }
            }


            // CHECK ANSWER
            // if choice is Q then ask again
            if (choice=='Q'){
                display_question(current_question, asked + 1);
                cin>>choice;

            }
        
            


            if (check_answer(current_question, choice))
            {
                cout << "\nYour Answer Was Correct!" << endl;

                count++;

                if (difficulty == 0)
                {
                    score += 1;
                }
                else if (difficulty == 1)
                {
                    score += 2;
                }
                else
                {
                    score += 3;
                }

                if (difficulty < 2)
                {
                    difficulty++;
                    cout << "Your difficulty has increased!" << endl;
                }
                else
                {
                    cout << "You are already at the highest difficulty!" << endl;
                }
            }
            else
            {
                cout << "\nYour Answer Was Wrong!" << endl;

                if (difficulty > 0)
                {
                    difficulty--;
                    cout << "Your difficulty has decreased!" << endl;
                }
                else
                {
                    cout << "You are already at the lowest difficulty!" << endl;
                }
            }

            asked++;

            cout << "\nCurrent Score: " << score << endl;
            cout << "Correct Answers: " << count
                 << "/" << asked << endl;
        }


        // FINAL RESULTS

        cout << "\n========== QUIZ RESULTS ==========" << endl;

        cout << "Player: " << playername << endl;
        cout << "Total Questions: " << total_questions << endl;
        cout << "Correct Answers: " << count << endl;
        cout << "Wrong Answers: " << total_questions - count << endl;
        cout << "Final Score: " << score << " points" << endl;

        cout << "==================================" << endl;
    }



    int t;
    cout<<"testing";
    cin>>t;
    return 0;
}
