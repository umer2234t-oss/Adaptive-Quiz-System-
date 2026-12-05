
#include <iostream>
#include <string>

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

void display_question(Question *q, int number);

bool check_answer(Question *q, char choice);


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


// MAIN FUNCTION
int main()
{
    Question question[3][5];
    int used[3][5] = {0};

    initializeQuestions(question);

    int difficulty = 1;
    int st_choice;
    int score = 0;
    int count = 0;
    int total_questions = 10;

    // Temporary test of display_question()
    display_question(&question[0][0], 1);

    return 0;
}
