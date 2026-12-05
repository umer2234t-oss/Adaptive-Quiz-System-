
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <cctype>

using namespace std;

// STRUCTURE
struct Question
{
    string text;
    string option[4];
    char answer;
};

// FUNCTION PROTOTYPES
void setQuestion(Question *q, string text,
    string op1, string op2, string op3, string op4, char ans);

void initializeQuestions(Question questions[3][5]);

int select_question(int used[3][5], int difficulty);

int updateDifficulty(int difficulty, bool isCorrect);

void display_question(Question *q, int number);

bool check_answer(Question *q, char choice);


// ASSIGNS QUESTION DATA USING POINTER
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


// INITIALIZES 5 QUESTIONS FOR EACH DIFFICULTY
void initializeQuestions(Question questions[3][5])
{
    // EASY QUESTIONS
    setQuestion(&questions[0][0], "Temporary Easy Question 1",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'A');

    setQuestion(&questions[0][1], "Temporary Easy Question 2",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'B');

    setQuestion(&questions[0][2], "Temporary Easy Question 3",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'C');

    setQuestion(&questions[0][3], "Temporary Easy Question 4",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'D');

    setQuestion(&questions[0][4], "Temporary Easy Question 5",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'A');


    // MEDIUM QUESTIONS
    setQuestion(&questions[1][0], "Temporary Medium Question 1",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'A');

    setQuestion(&questions[1][1], "Temporary Medium Question 2",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'B');

    setQuestion(&questions[1][2], "Temporary Medium Question 3",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'C');

    setQuestion(&questions[1][3], "Temporary Medium Question 4",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'D');

    setQuestion(&questions[1][4], "Temporary Medium Question 5",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'A');


    // HARD QUESTIONS
    setQuestion(&questions[2][0], "Temporary Hard Question 1",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'A');

    setQuestion(&questions[2][1], "Temporary Hard Question 2",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'B');

    setQuestion(&questions[2][2], "Temporary Hard Question 3",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'C');

    setQuestion(&questions[2][3], "Temporary Hard Question 4",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'D');

    setQuestion(&questions[2][4], "Temporary Hard Question 5",
        "Sample Option A", "Sample Option B",
        "Sample Option C", "Sample Option D", 'A');
}


// SELECTS A RANDOM UNUSED QUESTION
int select_question(int used[3][5], int difficulty)
{
    if (difficulty < 0 || difficulty > 2)
        return -1;

    int available[5];
    int availableCount = 0;

    // FIND UNUSED QUESTIONS
    for (int i = 0; i < 5; i++)
    {
        if (used[difficulty][i] == 0)
        {
            available[availableCount] = i;
            availableCount++;
        }
    }

    // CHECK IF ALL QUESTIONS ARE USED
    if (availableCount == 0)
        return -1;

    // SELECT RANDOM UNUSED QUESTION
    int randomIndex = rand() % availableCount;
    int selectedQuestion = available[randomIndex];

    // MARK QUESTION AS USED
    used[difficulty][selectedQuestion] = 1;

    return selectedQuestion;
}


// ADAPTIVE DIFFICULTY ENGINE
int updateDifficulty(int difficulty, bool isCorrect)
{
    if (difficulty < 0 || difficulty > 2)
        return difficulty;

    if (isCorrect)
    {
        if (difficulty < 2)
            difficulty++;
    }
    else
    {
        if (difficulty > 0)
            difficulty--;
    }

    return difficulty;
}


// DISPLAYS QUESTION AND OPTIONS
void display_question(Question *q, int number)
{
    cout << "\n====================================\n";
    cout << "          QUESTION " << number << " / 10\n";
    cout << "====================================\n";

    cout << q->text << endl << endl;

    cout << "A. " << q->option[0] << endl;
    cout << "B. " << q->option[1] << endl;
    cout << "C. " << q->option[2] << endl;
    cout << "D. " << q->option[3] << endl;
}


// CHECKS ANSWER
bool check_answer(Question *q, char choice)
{
    return choice == q->answer;
}


// MAIN FUNCTION
int main()
{
    srand(static_cast<unsigned int>(time(0)));

    Question question[3][5];
    int used[3][5] = {0};

    initializeQuestions(question);

    int difficulty = 1;
    int score = 0;
    int total_questions = 10;
    int attempted = 0;

    cout << "\n====================================\n";
    cout << "          ADAPTIVE QUIZ SYSTEM\n";
    cout << "====================================\n";

    cout << "\nQuiz Starting...\n";

    for (int count = 1; count <= total_questions; count++)
    {
        // SELECT QUESTION FROM CURRENT DIFFICULTY
        int question_index = select_question(used, difficulty);

        // FIND ANOTHER AVAILABLE DIFFICULTY IF NEEDED
        if (question_index == -1)
        {
            for (int i = 0; i < 3; i++)
            {
                if (i == difficulty)
                    continue;

                int alternative_index = select_question(used, i);

                if (alternative_index != -1)
                {
                    difficulty = i;
                    question_index = alternative_index;
                    break;
                }
            }
        }

        // STOP IF NO QUESTIONS ARE AVAILABLE
        if (question_index == -1)
        {
            cout << "\nNo more unused questions available.\n";
            break;
        }

        // DISPLAY CURRENT DIFFICULTY
        cout << "\nCurrent Difficulty: ";

        if (difficulty == 0)
            cout << "EASY";
        else if (difficulty == 1)
            cout << "MEDIUM";
        else
            cout << "HARD";

        cout << endl;

        // DISPLAY SELECTED QUESTION
        display_question(&question[difficulty][question_index], count);

        // INPUT VALIDATION
        string input;
        char choice;

        while (true)
        {
            cout << "\nEnter your answer (A/B/C/D): ";
            cin >> input;

            if (input.length() == 1)
            {
                choice = static_cast<char>(
                    toupper(static_cast<unsigned char>(input[0]))
                );

                if (choice >= 'A' && choice <= 'D')
                    break;
            }

            cout << "Invalid input! Please enter only A, B, C or D.\n";
        }

        attempted++;

        // CHECK ANSWER
        bool correct = check_answer(
            &question[difficulty][question_index], choice);

        if (correct)
        {
            cout << "\nCorrect Answer!\n";
            score++;
        }
        else
        {
            cout << "\nWrong Answer!\n";

            cout << "Correct Option: "
                 << question[difficulty][question_index].answer
                 << endl;
        }

        // DISPLAY CURRENT SCORE
        cout << "Current Score: " << score
             << " / " << attempted << endl;

        // UPDATE DIFFICULTY FOR NEXT QUESTION
        difficulty = updateDifficulty(difficulty, correct);
    }

    // FINAL RESULT
    cout << "\n====================================\n";
    cout << "              QUIZ RESULT\n";
    cout << "====================================\n";

    cout << "Total Questions Attempted: "
         << attempted << endl;

    cout << "Final Score: " << score << endl;

    double percentage = 0;

    if (attempted > 0)
        percentage = (score * 100.0) / attempted;

    cout << "Percentage: " << percentage << "%" << endl;

    cout << "\nThank you for playing!\n";

    return 0;
}
