
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

// STRUCTURE: Stores all information about one question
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

<<<<<<< HEAD
void display_question(Question *q, int number);

bool check_answer(Question *q, char choice);
=======
int select_question(int used[3][5], int difficulty);
>>>>>>> main


// FUNCTION: Assigns question data using a pointer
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


// FUNCTION: Initializes 5 questions for each difficulty level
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


<<<<<<< HEAD
// FUNCTION: Displays one question and its four options
void display_question(Question *q, int number)
{
    cout << "\n========== QUESTION " << number << " ==========\n";

    cout << q->text << endl;

    cout << "A. " << q->option[0] << endl;
    cout << "B. " << q->option[1] << endl;
    cout << "C. " << q->option[2] << endl;
    cout << "D. " << q->option[3] << endl;
}


// FUNCTION: Checks whether the answer is correct
bool check_answer(Question *q, char choice)
{
    return choice == q->answer;
}


=======
// FUNCTION: Selects a random unused question
int select_question(int used[3][5], int difficulty)
{
    // Validate difficulty level
    if (difficulty < 0 || difficulty > 2)
    {
        return -1;
    }

    int available[5];
    int availableCount = 0;

    // Find all unused questions
    for (int i = 0; i < 5; i++)
    {
        if (used[difficulty][i] == 0)
        {
            available[availableCount] = i;
            availableCount++;
        }
    }

    // Check if all questions are already used
    if (availableCount == 0)
    {
        return -1;
    }

    // Select a random unused question
    int randomIndex = rand() % availableCount;

    int selectedQuestion = available[randomIndex];

    // Mark selected question as used
    used[difficulty][selectedQuestion] = 1;

    return selectedQuestion;
}
>>>>>>> main
