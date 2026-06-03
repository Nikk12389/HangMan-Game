#include<iostream>
#include<cstdlib>
#include<ctime>
#include<string>
using namespace std;
void secret(string &secret_word){
    struct Word{
        string word;
        string category;
    };

    Word words[]{
        {"mango","fruit"},
        {"apple","fruit"},
        {"potato","vegetable"},
        {"onion","vegetable"},
        {"chess","indoor game"},
        {"ludo","indoor game"},
        {"cat","animal"},
        {"dog","animal"}
    };

    int i=rand()%(sizeof(words)/sizeof(words[0]));
    secret_word=words[i].word;
    cout<<"Category: "<<words[i].category<<endl;
    cout<<"secret word consistes of "<<secret_word.length()<<" letters"<<endl;
    
}
void disp_men(int lose_count){
    cout<<"___"<<endl;
    cout<<"|   |"<<endl;
    

    string man[]{
        "|   O    ",
        "|   |    ",
        "|  /|\\  ",
        "| / | \\ ",
        "|   |    ",
        "|  / \\ \n| /   \\ "
    };
    for(int i=0;i<=lose_count;i++){
        cout<<man[i]<<endl;;
    }
     

}
void check(const string &secret_word,char letter,string &s,int &win_count,int &lose_count){
    int i,flag=0;
    
    for(i=0;i<secret_word.length();i++){
        if(secret_word[i]==letter){
            s[i]=letter;
            flag=1;
            

        }
        
    }
    win_count=0;
    for( i=0;i<secret_word.length();i++){
        if(s[i]!='_'){
            win_count++;
        }
    }
    cout<<s<<endl;
    if(flag==0){
        cout<<"OOPS! WRONG LETTER"<<endl;
       
        disp_men(lose_count);
        lose_count++;
        
    }

    
}
void user(const string &secret_word,string &s,int &win_count,int &lose_count,string &guessed_letters){
    char letter;
    
    cout<<"Guess the letter"<<endl;
    cin>>letter;
    letter=tolower(letter);
    
    while(!isalpha(letter)){
        
        cout<<"INVALID LETTER"<<endl<<"type again"<<endl;
        cin>>letter;
        letter=tolower(letter);
        
    }
    for(int i=0;i<guessed_letters.length();i++){
        if(guessed_letters[i]==letter){
            cout<<"ALREADY GUESSED"<<endl;
            return;
        }
        
    }
    guessed_letters=guessed_letters+letter;
    
    check(secret_word,letter,s,win_count,lose_count);
    
    
}


int main(){
    srand(time(0));
    int win_count=0,lose_count=0;
    string secret_word,guessed_letters="";
    secret(secret_word); 
    string s(secret_word.length(),'_');
    while(win_count<secret_word.length()&& lose_count<6){
        user(secret_word,s,win_count,lose_count,guessed_letters);      
    };
    
    if(win_count==secret_word.length()){
        cout<<"YOU WON"<<endl;
    }
    else if(lose_count>=6){
        cout<<"YOU LOSE"<<endl;
    }
}

















































/* array.size() method is for vector and strings and std::array;
but for genral int arr[] there is no array.size() in c++;
-->isalpha(letter)==return true if letter is alphabet or it consistes alphabet;
*/