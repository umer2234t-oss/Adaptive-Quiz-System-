#include <iostream>
#include <string>
#include <sstream>
#include <math.h>
#include <cstdlib>
#include<ctime>
#include <fstream>
using namespace std;
struct  Question 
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
    // =================================
    // EASY QUESTIONS (0)
    // =================================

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


    // =================================
    // MEDIUM QUESTIONS (1)
    // =================================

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


    // =================================
    // HARD QUESTIONS (2)
    // =================================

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
void star_menu(){
    cout<<"================================="<<endl;
     cout<<"1-Start New Quiz"<<endl;
     cout<<"2-Load Saved Quiz"<<endl;
     cout<<"3-View current Stats"<<endl;
     cout<<"4-Add your own question!"<<endl;
     cout<<"5-Leaderboards"<<endl;// may change
    }
    void menu(){
        cout<<"================================="<<endl;
     cout<<"1-Resume"<<endl;
     cout<<"2-Save File"<<endl;
     cout<<"3-View current Stats"<<endl;
     cout<<"4-Quit"<<endl;
     
    }
int select_question(int used[3][20],int difficulty){
    int index;
    do {
    index=rand()%5;
    } while(used[difficulty][index]==1);

    return index;

}
void display_question(Question*q,int number){
    cout<<"\nQ"<<number<<q->text<<endl;
    cout<<"\nA- "<<q->option[0]<<endl;
     cout<<"\nB- "<<q->option[1]<<endl;
      cout<<"\nC- "<<q->option[2]<<endl;
       cout<<"\nD- "<<q->option[3]<<endl;

}
bool check_answer(Question*q,char choice){
    if(choice==q->answer){
        return true;
    }
    else {
        return false;
    }

}
int main()
{
 srand(time(0));
 Question question[3][20];
 int used[3][20]={0};
 initializeQuestions(question);
 int difficulty =1;
 int st_choice;
 int score =0;
 int count=0;
 int total_questions=10;
 star_menu();
 cin>>st_choice; //need to check for characters etc;
 while(st_choice<1||st_choice>5){
    cout<<"Invalid Choice"<<endl;
    cin>>st_choice;
 }
 switch (st_choice)
 {
 case 1:
    {
 
 cout<<"========ADAPTIVE QUIZ========"<<endl;
string playername;
cout<<"Enter Your name";
cin.ignore(); // git
getline(cin,playername); //need to add name; }
cout<<"Welcome"<<endl;
cout<<"Complete 10 questions "<<endl;
for(int i=0;i<total_questions;i++){
    cout<<"Question: "<<i+i<<" of "<<total_questions<<endl;  //error change i+i to i+1;
    if(difficulty==0){
        cout<<"Diffciulty : Easy"<<endl;
    }
    else if(difficulty==1){
        cout<<"Difficulty : Medium"<<endl;
    }
    else {
        cout<<"Difficulty : Hard"<<endl;
    }
    int question_index = select_question(used, difficulty);
    used[difficulty][question_index] = 1;
    Question*current_question =&question[difficulty][question_index];
    display_question(current_question,i+1);
    char choice='N';
    cout<<"\nchoose the right option"<<endl;
    cin>>choice;
    while(choice!='A' && choice!='B' && choice!='C' && choice!='D' && choice!='Q')
{
    cout << "\nInvalid choice. Please choose again: ";
    cin >> choice;
}
 if(choice=='Q'){
    int p_choice;
    menu();
    cin>>p_choice;
    switch (p_choice)
    {
    case 1: { break;
  
    }
    case 2: { 
        ofstream file("savequiz.txt");

if(file.is_open())
{
    file << playername << endl;

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 20; j++)
        {
            file << used[i][j] << " ";
        }
        file << endl;
    }

    file << difficulty << endl;
    file << score << endl;
    file << count << endl;
    file << i + 1 << endl;

    file.close();

    cout << "Saved successfully!" << endl;
}
        

    }
    break;
    
    default:
        break;
    }
 }

    else if (check_answer(current_question,choice)){
        cout<<"\nYour Answer was Correct !";
        count++;
        if(difficulty==0){
score=score+1;
        }
        else if(difficulty==1){
            score=score+2;
        }
        else {
            score=score+3;
        }

        
        if(difficulty<2){
            difficulty++;
            cout<<"Your diff has increased";
        }
        else {
            cout<<"You already at highest diffculty";
        }
    }
    else {
        cout<<"Your Answer was wrong";
        if(difficulty>0){
            difficulty--;
            cout<<"Your diff has decreased";
        }
        else {
            cout<<"u already at lowest diffculty";
        }
    }
    cout<<"curren score : "<<score<<endl;
     cout<<"You got : "<<count<<"/"<<i+1<<" Right"<<endl;
    

}
cout << "\n========== QUIZ RESULTS ==========" << endl;

cout << "Player: " << playername << endl;
cout << "Total Questions: " << total_questions << endl;
cout << "Correct Answers: " << count << endl;
cout << "Wrong Answers: " << total_questions-count << endl;
cout << "Final Score: " << score << " points" << endl;

cout << "==================================" << endl;

}
break;
    
case 2:
{
    ifstream file("savequiz.txt");

    if(file.is_open())
    {
        string playername;

        getline(file, playername);

        for(int i = 0; i < 3; i++)
        {
            for(int j = 0; j < 20; j++)
            {
                file >> used[i][j];
            }
        }

        file >> difficulty;
        file >> score;
        file >> count;
        

        if(file)
        {
            cout << "Welcome back, " << playername << endl;
            cout << "Your saved quiz has been loaded!" << endl;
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
 }
 

    return 0;
}