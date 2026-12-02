#include <iostream>
#include <vector>
using namespace std;

class Task{
    int id, priority;
    string name;
    bool done;

    public:
    Task()
    {
        id = 0;
        priority = 3;
        name = "Unknown";
        done = false;
    }
    Task(int id, int prio, string name, bool done):id(id),priority(prio),name(name),done(done){}
    void display()
    {
        cout << "Task:    " << name << "\n"; 
	cout << "Priority is: " << priority <<
	(priority == 1? "   Level A!":priority == 2?"   Level B!":	"   Level C!" )  << "\n";   
        cout << "id:      " << id << "\n";
        cout << "status:  " << (done?"done":"not done") << "\n";
	cout << "============================\n\n";
    }
    void setId(int ID) {id = ID;}
    void setPriority(int pr) {priority = pr;}
    void setName(string nam) {name = nam;}
    void setDone(bool don) {done = don;}

    int getId(){return id;}
    string getName(){return name;}
    int getPriority(){return priority;}
    bool getDone(){return done;}
};
class TaskManager{
    vector <Task> tasks;
    int nextId = 1;
public:
    void addTask(){
        string nam;
        int pr;
	cout << "============================\n\n";
        cout << "Enter Task Name Without Spaces: ";
        cin >> nam;
        cout << "Enter Priority Between 1 and 3: ";
        cin >> pr;
	while(pr < 1 || pr > 3){
	cout << "Sorry, Priority Must be 1 <=  priority <= 3\n";
	cout << "Enter Priority: ";
	cin >> pr;
	}
        Task task;
        task.setName(nam);
        task.setPriority(pr);
        task.setId(nextId); nextId++;
        tasks.push_back(task);
    }

    void showTask()
    {
        for(int i = 1; i < 4; i++){
	for(int j = 0; j < tasks.size();j++){
            if(tasks[j].getPriority() == i)
	   {
	     tasks[j].display();
           }
         }
	}
        cout << "============================\n\n";
    }

    void removeTask(){
        int id;
        cout << "Enter ID to remove the task: ";
        cin >> id;
        for(int i = 0; i < tasks.size(); i++)
        {
            if(tasks[i].getId() == id)
            {
                tasks.erase(tasks.begin() + i);
                cout << "Task id(" << id << ") it removed!\n";
		return;
            }
        }
	cout << "Sorry, The ID is wrong!\n";
        cout << "============================\n\n";
    }

    void completetask()
    {
        int id;
        cout << "Enter task id to complete it: ";
        cin >> id;
        for(int i = 0; i < tasks.size(); i++)
        {
            if(tasks[i].getId() == id)
            {
                if(tasks[i].getDone() == false) {
                tasks[i].setDone(true);
                cout << "Task Completed Successfully!\n";
                return;
		}else
               {
                cout << "The Task id Allready Completed!\n";
                return;
	      }
            }
       }
		cout << "Sorry, The ID is wrong!\n";
		cout << "============================\n\n";
		return ;
    }

    void showstats()
    {
        int all = 0, done = 0;
        for (int i = 0; i < tasks.size();i++)
        {
            if(tasks[i].getDone()) done++;

            all++;
        }
	if(all == 0){
        cout << "Sorry, There is no Tasks!\n";
	cout << "============================\n\n";
	return;
	}
        cout << "Completed Tasks:  " << done << "\n";
        cout << "Incomplete Tasks: " << (all - done) << "\n";
        cout << "Stat:      " << (float(done) / all * 100 ) << "% \n";
        cout << "============================\n\n";
    }
};

int main(){
    TaskManager tasks;
    int choosen = -1;

    while(true)
    {
        cout << "   ================   \n\n";
        cout << "   * Task Manager *   \n\n";
        cout << "   ================   \n\n";
        cout << "   [1] Add Task\n\n";
        cout << "   [2] Remove Task\n\n";
        cout << "   [3] Show Tasks\n\n";
        cout << "   [4] Show Status\n\n";
        cout << "   [5] Complete Task\n\n";
        cout << "   [0] Exit\n\n";
        cout << "Enter Your Choice: ";
        cin >> choosen;

        switch (choosen)
        {
           case 1:
           tasks.addTask();
           break;
           case 2:
           tasks.removeTask();
           break;
           case 3:
           tasks.showTask();
           break;
           case 4:
           tasks.showstats();
           break;
           case 5:
           tasks.completetask();
           break;
           case 0:
           return 0;
        }
    }
    return 0;
}
