#include<iostream>
#include<string>
#include<array>
#include<ctime>
using namespace std;

int tries=5;
string message="You have 5 chances!";

void hangman(char state)
{
    string control="|";
    string head="|";
    string stage="====";
    if(state=='f')
    {
        head=" ";
        control="\\";
    }
    else if(state=='h')
    {
        stage="    ";
        control="/";
    }
    cout << "\t\t\t\t____________________"<<endl;
    cout << "\t\t\t\t         "<<head<<"         |"<<endl;
    cout << "\t\t\t\t         O         |"<<endl;
    cout << "\t\t\t\t        /|\\        |\t\t" << message<<endl;
    cout << "\t\t\t\t         |         |\t\t  /"<<endl;
    cout << "\t\t\t\t        / \\        |\t\t O"<<endl;
    cout << "\t\t\t\t     =="<<stage<<"==      |\t "<<control<<"\t/|\\"<<endl;
    cout << "\t\t\t\t     |       |     |\t===\t |"<<endl;
    cout << "\t\t\t\t     |       |     |\t| |\t/ \\"<<endl;
    cout << "\t\t\t\t===================================="<<endl;



}

int check(char letter,string w,string &hidden)
{
    int count=0;
    for(int i=0;i<w.length();i++)
    {
        if(hidden[i]==letter)
        {
            return 0;
        }
        if(w[i]==letter)
        {
            hidden[i]=letter;
            count++;
        }
    }
    return count;
}
int main()
{
    char letter;
    string word;
    string words[]={"january","march","may","july","september","november","monday","wednesday","friday","sunday","blue","yellow","green","canada","germany","china","pakistan"};
    srand(time(NULL));
    int num=rand()%17;
    word=words[num];
    string hide(word.length(),'_');

    while(tries!=0)
    {
        hangman('n');
        cout << "\t\t\t\tLife: "<<tries<<endl;
        cout << "\t\t\t\tWord: "<<hide<<endl;
        cout << "\t\t\t\tGuess a letter:"<<endl<<"\t\t\t\t";
        cin >>letter;
        system("cls");
        if(check(letter,word,hide)==0)
        {
            message ="Incorrect Letter!";
            tries--;
        }
        else 
        {
            message ="Correct Guess!";
        }
        if(hide==word)
        {
            message="You are free!";
            hangman('f');
            cout << "\t\t\t\tLife: "<<tries<<endl;
            cout << "\t\t\t\tThe word is "<< word<<endl;
            break;
        }
        if(tries==0)
        {
            message="You are hanged!";
            hangman('h');
            cout << "\t\t\t\tLife: "<<tries<<endl;
            cout << "\t\t\t\tThe word is "<< word<<endl;
        }
    }
    return 0;
}