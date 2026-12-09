#include <iostream>
#include <string>
#include<cctype>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <conio.h>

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

    setQuestion(&questions[0][0], "Who was the Last Tudor monarch of England?",
        "A-King Henry VII", "B- King Henry VIII", "C-King Edward VI", "D-Queen Elizabeth I", 'D');

    setQuestion(&questions[0][1], "Which animal is a Mammal??",
        "A-Bats", "B-Goldfish", "C-Parrot", "D-Apple Snail", 'A');

    setQuestion(&questions[0][2], "What is the capital of France?",
        "A-Lyon", "B-Marseille", "C-Paris", "D-Nice", 'C');

    setQuestion(&questions[0][3], "What is The Current King of Canada?",
        "A-King Carl XVI", "B-King Charles III", "C-King Frederik X", "D-None of These", 'B');

    setQuestion(&questions[0][4], "Which country is famous for the Great Wall?",
        "A-Japan", "B-India", "C-China", "D-South Korea", 'C');

    setQuestion(&questions[0][5], "What type of animal is a dolphin?",
        "A-Fish", "B-Mammal", "C-Reptile", "D-Amphibian", 'B');

    setQuestion(&questions[0][6], "Who was known as the 'Virgin Queen'?",
        "A-Mary I", "B-Elizabeth I", "C-Victoria", "D-Anne", 'B');

    setQuestion(&questions[0][7], "What is the Value of g ?",
        "A-10.9 ", "B-8.7", "C-11", "D-9.8", 'D');

    setQuestion(&questions[0][8], "What is the capital of Pakistan?",
        "A-Barcelona", "B-Islamabad", "C-Karachi", "D-Rawalpindi", 'B');

    setQuestion(&questions[0][9], "Which Tudor king had six wives?",
        "A-Henry VII", "B-Henry VIII", "C-Edward VI", "D-James I", 'B');

    setQuestion(&questions[0][10], "Which bird cannot fly but is an excellent swimmer?",
        "A-Eagle", "B-Penguin", "C-Ostrich", "D-Falcon", 'B');

    setQuestion(&questions[0][11], "What is the official language of Brazil?",
        "A-Spanish", "B-Portuguese", "C-French", "D-English", 'B');

    setQuestion(&questions[0][12], "Which one of these is NOT a Country??",
        "A-Tuvalu", "B-Wakanda", "C-Palau", "D-Northern Ireland", 'B');

    setQuestion(&questions[0][13], "Which animal is known for changing the colour of its skin?",
        "A-Chameleon", "B-Frog", "C-Snake", "D-Lizard", 'A');

    setQuestion(&questions[0][14], "What is the capital of Japan?",
        "A-Osaka", "B-Kyoto", "C-Tokyo", "D-Hiroshima", 'C');

    setQuestion(&questions[0][15], "Which queen ruled England for over 60 years in the 19th century?",
        "A-Elizabeth I", "B-Victoria", "C-Mary I", "D-Anne", 'B');

    setQuestion(&questions[0][16], "Which animal produces milk that humans commonly drink?",
        "A-Goat", "B-Cow", "C-Sheep", "D-All of the above", 'D');

    setQuestion(&questions[0][17], "Which country is NOT a Neighbouring Country of Pakistan??",
        "A-India", "B-Japan", "C-Iran", "D-China", 'B');

    setQuestion(&questions[0][18], "Who was Henry VIII's first wife?",
        "A-Anne Boleyn", "B-Jane Seymour", "C-Catherine of Aragon", "D-Anne of Cleves", 'C');

    setQuestion(&questions[0][19], "What is the tallest animal in the world?",
        "A-Elephant", "B-Giraffe", "C-Camel", "D-Ostrich", 'B');


    // MEDIUM QUESTIONS

    setQuestion(&questions[1][0], "Which Tudor monarch was known as 'Bloody Mary'?",
        "A-Elizabeth I", "B-Mary I", "C-Mary Queen of Scots", "D-Anne Boleyn", 'B');

    setQuestion(&questions[1][1], "What is the largest species of penguin?",
        "A-Emperor Penguin", "B-King Penguin", "C-Adelie Penguin", "D-Gentoo Penguin", 'A');

    setQuestion(&questions[1][2], "Which country has the most official languages?",
        "A-India", "B-South Africa", "C-Switzerland", "D-Zimbabwe", 'D');

    setQuestion(&questions[1][3], "Who was the mother of Elizabeth I?",
        "A-Catherine of Aragon", "B-Anne Boleyn", "C-Jane Seymour", "D-Catherine Howard", 'B');

    setQuestion(&questions[1][4], "Which animal has the strongest bite force relative to its size?",
        "A-Crocodile", "B-Hyena", "C-Jaguar", "D-Tasmanian Devil", 'D');

    setQuestion(&questions[1][5], "What was the name of the Spanish Armada that tried to invade England in 1588?",
        "A-The Golden Fleet", "B-The Invincible Armada", "C-The Holy Fleet", "D-The Great Armada", 'B');

    setQuestion(&questions[1][6], "Which country is both a continent and a country?",
        "A-Greenland", "B-Australia", "C-Iceland", "D-Madagascar", 'B');

    setQuestion(&questions[1][7], "Which Tudor queen was executed on Tower Green in 1554?",
        "A-Anne Boleyn", "B-Catherine Howard", "C-Lady Jane Grey", "D-Mary Queen of Scots", 'C');

    setQuestion(&questions[1][8], "What is the only mammal capable of true sustained flight?",
        "A-Flying squirrel", "B-Bat", "C-Sugar glider", "D-Colugo", 'B');

    setQuestion(&questions[1][9], "Which one of these is the country where the Pope lives?",
        "A-Sweden", "B-Vatican City", "C-Luxembourg", "D-Italy", 'B');

    setQuestion(&questions[1][10], "Who was the only English king to be crowned King of France as well (in the 15th century)?",
        "A-Henry V", "B-Henry VI", "C-Edward IV", "D-Richard III", 'B');

    setQuestion(&questions[1][11], "Which big cat is the only one that cannot fully retract its claws?",
        "A-Lion", "B-Tiger", "C-Leopard", "D-Cheetah", 'D');

    setQuestion(&questions[1][12], "What is the smallest country in the world by area?",
        "A-Monaco", "B-Vatican City", "C-San Marino", "D-Liechtenstein", 'B');

    setQuestion(&questions[1][13], "Which Country Created the First PC/Computer Virus?",
        "A-USA", "B-Pakistan", "C-UK", "D-Russia", 'B');

    setQuestion(&questions[1][14], "Which animal has blue blood?",
        "A-Octopus", "B-Horseshoe crab", "C-Both A and B", "D-Neither", 'C');

    setQuestion(&questions[1][15], "Which queen was the last monarch of the House of Stuart?",
        "A-Mary II", "B-Anne", "C-Elizabeth I", "D-Victoria", 'B');

    setQuestion(&questions[1][16], "What is the national animal of Scotland?",
        "A-Lion", "B-Unicorn", "C-Eagle", "D-Stag", 'B');

    setQuestion(&questions[1][17], "Which African country was never colonised by a European power?",
        "A-Ethiopia", "B-Liberia", "C-Both A and B", "D-Neither", 'C');

    setQuestion(&questions[1][18], "Who was the French queen who married Henry II of France and was mother of three French kings?",
        "A-Marie Antoinette", "B-Catherine de' Medici", "C-Anne of Austria", "D-Margaret of Valois", 'B');

    setQuestion(&questions[1][19], "Which animal can sleep for up to three years?",
        "A-Snail", "B-Bear", "C-Frog", "D-Bat", 'A');


    // HARD QUESTIONS

    setQuestion(&questions[2][0], "Which Tudor monarch was the first English ruler to be declared Supreme Head of the Church of England?",
        "A-Henry VII", "B-Henry VIII", "C-Edward VI", "D-Elizabeth I", 'B');

    setQuestion(&questions[2][1], "What was The first Official Full Name of Pakistan?",
        "A-The Islamic Republic of Pakistan", "B-The Republic of Pakistan", "C-The Dominion of Pakistan", "D-None", 'C');

    setQuestion(&questions[2][2], "Who was the First Female Head of State of Pakistan?",
        "A-Benazir Bhutto", "B-Queen Elizabeth II", "C-Fatima Jinnah", "D-None", 'B');

    setQuestion(&questions[2][3], "Who was the Last Queen of England?",
        "A-Mary I", "B-Elizabeth II", "C-Anne", "D-None of the above", 'C');

    setQuestion(&questions[2][4], "Which animal has the most powerful venom relative to its size?",
        "A-Box jellyfish", "B-Inland taipan", "C-Blue-ringed octopus", "D-Stonefish", 'B');

    setQuestion(&questions[2][5], "Which Country's monarchy is the oldest continuous monarchy in the world still in existence?",
        "A-United Kingdom", "B-Japan", "C-Sweden", "D-Saudi Arabia", 'B');

    setQuestion(&questions[2][6], "Which one of These Animals lives in a Matriarchal Society?",
        "A-Elephants", "B-Spotted Hyenas", "C-Killer Whales", "D-All of these", 'D');

    setQuestion(&questions[2][7], "Which animal can regenerate its entire body from a small fragment?",
        "A-Starfish", "B-Axolotl", "C-Planarian flatworm", "D-All of the above", 'D');

    setQuestion(&questions[2][8], "Which one of these is NOT a Biblical Prophetess?",
        "A-Miriam", "B-Mary", "C-Anna", "D-Deborah", 'B');

    setQuestion(&questions[2][9], "How many Hearts does an Octopus have??",
        "A-1", "B-2", "C-3", "D-4", 'C');

    setQuestion(&questions[2][10], "Which mammal has the longest migration of any land animal?",
        "A-Caribou / Reindeer", "B-Wildebeest", "C-Zebra", "D-Elephant", 'A');

    setQuestion(&questions[2][11], "Which of these was both King of India AND King of Pakistan?",
        "A-Charles III", "B-George VI", "C-Henry VI", "D-Stephen", 'B');

    setQuestion(&questions[2][12], "How Many Begums of Bhopal Were there?",
        "A-1", "B-2", "C-3", "D-4", 'D');

    setQuestion(&questions[2][13], "Which one of These  Won a Rebellion Against The Roman Empire??",
        "A-Queen Mavia", "B-Separctus", "C-King Jugurtha", "D-Armenius", 'A');

    setQuestion(&questions[2][14], "Which animal evolved From Pakicetus?",
        "A-Whales", "B-Elephant", "C-Tiger", "D-Markhor", 'A');

    setQuestion(&questions[2][15], "Which European country abolished its monarchy most recently (in 1918)?",
        "A-Germany", "B-Austria", "C-Russia", "D-All three in 1918", 'D');

    setQuestion(&questions[2][16], "What is the only species of big cat that lives in groups (prides)?",
        "A-Tiger", "B-Leopard", "C-Lion", "D-Jaguar", 'C');

    setQuestion(&questions[2][17], "What is the largest Desert in the World?",
        "A-Thar", "B-Sahara", "C-Antarctica", "D-None", 'C');

    setQuestion(&questions[2][18], "Which one of these started the Spanish Empire?",
        "A-King Philipa I", "B-King Charles I", "C-Queen Isabella I", "D-None of these", 'C');

    setQuestion(&questions[2][19], "Which animal can survive being frozen solid and then thaw out alive?",
        "A-Wood frog", "B-Arctic ground squirrel", "C-Both A and B", "D-Neither", 'C');
}

void star_menu()
{
    cout << "\n=================================" << endl;
    cout << "1 - Start New Quiz" << endl;
    cout << "2 - Load Saved Quiz" << endl;
    cout << "=================================" << endl;
}

void menu()
{
    cout << "\n=================================" << endl;
    cout << "1 - Resume" << endl;
    cout << "2 - Save File" << endl;
    cout << "3 - View Current Stats" << endl;
    cout << "4 - Quit" << endl;
    cout << "=================================" << endl;
}

int select_question(int used[3][20], int difficulty)
{
    int index;

    do
    {
        index = rand() % 20;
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


int main()
{
    srand(time(0));

    Question question[3][20];
    int used[3][20] = {0};

    initializeQuestions(question);

    string playername;

    int difficulty = 1;
    char st_choice;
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

  while (st_choice != '1' && st_choice != '2')
{
    cout << "Invalid Choice. Try again: ";
    cin >> st_choice;
}

    switch (st_choice)
    {
        // START NEW QUIZ

        case '1':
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

        case '2':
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
    asked >= 0 && asked <= total_questions &&
    question_index >= 0 && question_index < 20 &&
    count >= 0 && count <= asked)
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
            cout << "Invalid Option" << endl;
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
            choice = toupper(choice);

            // VALIDATE ANSWER

            while (choice != 'A' && choice != 'B' &&
                   choice != 'C' && choice != 'D' &&
                   choice != 'Q')
            {
                cout << "Invalid choice. Try again: ";
                cin >> choice;
                choice = toupper(choice);
                
            }

            // PAUSE MENU

            if (choice == 'Q')
{
    used[difficulty][question_index] = 0;

    char p_choice;

    while (true)
    {
        menu();
        cin >> p_choice;

        switch (p_choice)
        {
            // RESUME
            case '1':
            {
                break;
            }

            // SAVE FILE
            case '2':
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
                    file << question_index;

                    file.close();

                    cout << "Game saved successfully!" << endl;
                }
                else
                {
                    cout << "Error saving file!" << endl;
                }

                continue;
            }

            // VIEW STATS
            case '3':
            {
                cout << "\nCurrent Score: " << score << endl;
                cout << "Correct Answers: " << count << endl;
                cout << "Questions Attempted: " << asked << endl;

                continue;
            }

            // QUIT
            case '4':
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

        if (p_choice == '1')
            break;
    }

    load = true;
    continue;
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
                if(asked==total_questions-1){

                }
                else {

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
        }
            else
            {
                cout << "\nYour Answer Was Wrong!" << endl;
                if(asked==total_questions-1){

                }
                else {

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



    
    cout<<"ENTER ANY KEY TO CLOSE WINDOW";
    _getch();
    return 0;
}

