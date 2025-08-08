#include<iostream>
#include <ctime> 
#include <cstdlib>
using namespace std;

int main(){
	
     //statements
     int R1;
     int R2;
     int P1;
     char C1;
	
	//Title
	std::cout << R"(
                  _____                 _                   _   _                 _                  _____                           _             
                  |  __ \               | |                 | \ | |               | |                / ____|                         | |            
                  | |__) |__ _ _ __   __| | ___  _ __ ___   |  \| |_   _ _ __ ___ | |__   ___ _ __  | |  __  ___ _ __   ___ _ __ __ _| |_ ___  _ __ 
                  |  _  // _` | '_ \ / _` |/ _ \| '_ ` _ \  | . ` | | | | '_ ` _ \| '_ \ / _ \ '__| | | |_ |/ _ \ '_ \ / _ \ '__/ _` | __/ _ \| '__|
                  | | \ \ (_| | | | | (_| | (_) | | | | | | | |\  | |_| | | | | | | |_) |  __/ |    | |__| |  __/ | | |  __/ | | (_| | || (_) | |   
                  |_|  \_\__,_|_| |_|\__,_|\___/|_| |_| |_| |_| \_|\__,_|_| |_| |_|_.__/ \___|_|     \_____|\___|_| |_|\___|_|  \__,_|\__\___/|_| 
 
                                                              For Easy Picking Systems!
)" << '\n';


    cout<<"\t\t\tHow many Participants? ";
    cin>>P1;
	cout<<endl;
     
    cout<<"\t\t\tWhat is the First Number in your Range (xx - 0)? ";
    cin>>R1;
	cout<<endl;

    cout<<"\t\t\tWhat is the Second Number in your Range ("<<R1<<"- 0)? ";
    cin>>R2;
	cout<<endl;
    
    cout<<"\t\t\tYour Range ("<<R1<<" - "<<R2<< "):"<<endl;
    
    cout<<"\n\t\t\tChosen Numbers: "<<endl;
     
	// Providing a seed value
	srand((unsigned)time(0));

	// Looping Statement
	for(int i=1; i<=P1; i++){
		
		// Retrieve a random number between the user's preference
		int random = R1 + (rand() % R2);
		// Print the random number
		cout<<"\t\t\t"<<random<<endl;
		
	}	
	
	
	return 1;
}
