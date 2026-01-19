#include <iostream>
#include <chrono>
#include <ostream>
#include <thread>
#include <string>

using namespace std;

void Startup(){
  
  cout<<"\033[2J\033[H";


  cout<<R"(
 ██████   ███████  ████████  ████████     ███████   ███████  
██    ██ ██     ██ ██     ██ ██          ██     ██ ██     ██ 
██       ██     ██ ██     ██ ██          ██     ██ ██        
██       ██     ██ ████████  ██████       ███████  ████████  
██       ██     ██ ██   ██   ██          ██     ██ ██     ██ 
██    ██ ██     ██ ██    ██  ██          ██     ██ ██     ██ 
 ██████   ███████  ██     ██ ████████     ███████   ███████  
 
                      ...Made By Humais...

                                           
)";
  cout<<endl;


  string tmp="Loading...";
  for(char c:tmp){
    cout<<c<<flush;
    this_thread::sleep_for(chrono::milliseconds(500));
  }
  cout<<endl;
  this_thread::sleep_for(chrono::milliseconds(800));
  return;



}


void Boot(){
  
  cout<<"\033[2J\033[H";
  cout<<"Core 86 BIOS v1.0"<<endl; 
  string lines[]={"Starting Up...","Checking Health...","Allocating Memory...", "Checking Memory Health...", "Booting In...","Loading..."};

  for(int i = 0; i<6;i++){
    cout<<lines[i]<<endl;
    this_thread::sleep_for(chrono::milliseconds(700));
  }
  this_thread::sleep_for(chrono::milliseconds(1000));
  return;
}
void Loading(){
 cout<<"\033[2J\033[H";
 cout<<R"(
                                          
                                        
                                        
                                        
                                        
                                        
          ▗▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▖        
          ▐                    ▌ 0%       
          ▝▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▘        
                                        
         
                                        
                                                      )";

this_thread::sleep_for(chrono::milliseconds(1000));
  cout<<"\033[2J\033[H";
cout<<R"(
                                          
                                        
                                        
                                        
                                        
                                        
          ▗▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▖        
          ▐#######             ▌30%        
          ▝▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▘        
                                        
                                        
                                        
 )";
 this_thread::sleep_for(chrono::milliseconds(1000));
  cout<<"\033[2J\033[H";
  cout<<R"(
                                            
                                        
                                        
                                        
                                        
                                        
          ▗▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▖        
          ▐################### ▌99%        
          ▝▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▀▘        
                                        
                                        
                                        
                                        
  )";
  this_thread::sleep_for(chrono::milliseconds(1200));
  cout<<endl;
  string tmp="Please Wait";
  for(char c:tmp){
    cout<<c<<flush;
    this_thread::sleep_for(chrono::milliseconds(300));
  }
  string dots="...";
  for(char c:dots){
    cout<<c<<flush;
    this_thread::sleep_for(chrono::milliseconds(1300));
  }
  return;
}


void welcome(){
 string user; string pass;
  do{
 cout<<"\033[2J\033[H";
  cout<<R"(
 
██      ██ ████████ ██        ██████   ███████  ██     ██ ████████ 
██  ██  ██ ██       ██       ██    ██ ██     ██ ███   ███ ██       
██  ██  ██ ██       ██       ██       ██     ██ ████ ████ ██       
██  ██  ██ ██████   ██       ██       ██     ██ ██ ███ ██ ██████   
██  ██  ██ ██       ██       ██       ██     ██ ██     ██ ██       
██  ██  ██ ██       ██       ██    ██ ██     ██ ██     ██ ██       
 ███  ███  ████████ ████████  ██████   ███████  ██     ██ ████████ 

                           To Core:86

  )";
  cout<<endl;
  cout<<"User: ";
  getline(cin,user);
  cout<<"Pass: ";
  getline(cin,pass);
 }while(user!="admin"&&pass!="core86");
  return;

}
string command;

void interface(){
 
 cout<<"\033[2J\033[H";

  cout<<"Type 'help' to see options"<<endl;

  cout<<endl;

  while(true){

  cout<<"[admin@Core86 ~]$ ";
  getline(cin,command);

  if(command=="help"){
    cout<<"\nCommands that you can use:\nls\tcat\nwhoami\thelp\nclear\texit\n Example: cat <file.txt>\n";
  }
  
  else if (command=="whoami") {
      cout<<"admin\n";
   }

  else if (command=="clear") {
      cout<<"\033[2J\033[H";
  }

  else if (command=="ls") {
      cout<<"\033[38;2;38;191;237m";
      cout<<"Desktop\t Documents\nreadMe.txt\n";
      cout<<"\033[0m";}

  else if(command=="cat readMe.txt"){
      cout<<"\nThis Demo was created by me tho, Only Me and God knows how it works and after my death only God will know how this works :)\n Anyways have fun and yes do use it for your own projects\n";
    }

  else if (command=="exit") {
      break;
    
  }
  else {
  cout<<"\nInvalid Syntax";
  }
    
  
  
  
 }
  cout<<endl<<"GOODBYE :)"<<endl;
  return;
}

int main(){
  Startup();
   Boot();
  Loading();
  welcome();
  interface();
    return 0;
}
