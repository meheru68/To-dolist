#include<iostream>
#include<windows.h>
/*operations of windows.h
clear screen
system pause 
system color
*/

using namespace std;

void print_tasks (string tasks[], int task_count)
{
    cout<<"Tasks To Do: "<<endl;
    cout<<"-------------------------"<<endl;
    for (int i = 0; i < task_count; i++)
    {
        cout<<"Task "<<i<<" : "<<tasks[i]<<endl;
    }
    cout<<"-------------------------"<<endl;

    
}

int main(){
    system("color a");

    string tasks[10] = {""};
    //counter variable --> know how many tasks we have
    int task_count = 0;

    int option = -1;
    while (option != 0 )
    {
        // we will make menu here
        cout<<"----TO-DO LIST"<<endl;
        cout<<"1 - Add New Task"<<endl;
        cout<<"2 - View Tasks"<<endl;
        cout<<"3 - Delete the Task"<<endl;
        cout<<"0 - Terminate the program"<<endl;
        cin>>option;

        switch (option)
        {
            case 1:
            {
                if (task_count > 9)
                {
                    cout<<"'''TASK LIST IS FULL'''"<<endl;
                }
                else
                {
                    cout<<"Enter a New Task: ";
                    cin.ignore();
                    getline(cin,tasks[task_count]);
                    task_count++;
                }
                break;
            }

            case 2:
            
                system("cls");
                print_tasks (tasks , task_count);
                break;
            
            case 3:
            {
                system("cls");
                print_tasks(tasks, task_count); 
                int del_task = 0;
                cout<<"Enter a task to delete: ";
                cin>>del_task;

                if (del_task <0 || del_task > 9)
                {
                    cout<<" You entered invalid task no. "<<endl;
                    break;
                }
                else
                {
                   for (int i = del_task; i < task_count; i++)
                    {
                        tasks[i] = tasks[i+1];
                    }
                    task_count = task_count - 1;
                    break;       
                    
                }
            }
            case 0:
            
                cout<<"-----------Terminating the Program-----------"<<endl;
                break;
            
            default:
            cout<<"You Entered Invalid Value"<<endl;

            
            
        }
    }

return 0;
}