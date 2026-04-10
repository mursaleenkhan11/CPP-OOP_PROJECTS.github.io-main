#include <iostream>
#include <string>

#include <windows.h> 

using namespace std;

class University
{
public:
    void show()
    {
        cout << "\t\t\t\t*************************************************************" << endl;
        cout << "\t\t\t\t*************************************************************" << endl;
        cout << "\t\t\t\t**********           UNIVERSITY MANAGEMENT         **********" << endl;
        cout << "\t\t\t\t**********               SYSTEM                    **********" << endl;
        cout << "\t\t\t\t*************************************************************" << endl;
        cout << "\t\t\t\t*************************************************************" << endl;
    }

    void loginSystem()
    {
               cout<<"\t\t\t..............................."<<endl;
               cout<<"\t\t\t|         Wellcome            |"<<endl;
               cout<<"\t\t\t|       To University         |"<<endl;
               cout<<"\t\t\t..............................."<<endl;
               cout<<endl;
cout<<".............................................................................."<<endl;
cout<<"|                   |                                                        |"<<endl;
cout<<"|         1.        |               Login /Sign up as Students               |"<<endl;
cout<<".............................................................................."<<endl;
cout<<"|                   |                                                        |"<<endl;
cout<<"|         2.        |                Login /Sign up as Admin                 |"<<endl;
cout<<".............................................................................."<<endl;
cout<<"|                   |                                                        |"<<endl;
cout<<"|         3.        |                           EXIT                         |"<<endl;
cout<<".............................................................................."<<endl;
    }
};

class Students : public University
{
protected:
    string user_name;
    string user_email;
    long int user_password;

    string StuName;
    string StuFatherName;
    double StuInterMarks;
    double StuMatricMarks;
    double StuPercentage;

    string sStuName;
    string sStuFatherName;
    double sStuCGPA;
    double sStuInterMarks;
    double sStuMatricMarks;
    double sStuPercentage;

    bool admissionApplied;
    bool scholarshipApplied;

public:
    Students(string name, long int password, string email)
    {
        user_name = name;
        user_password = password;
        user_email = email;
        admissionApplied = false;
        scholarshipApplied = false;
    }

    void signUp()
    {
        cout << "Enter user name: ";
        cin >> user_name;
        cout << "Enter User Password: ";
        cin >> user_password;
        cout << "Enter user Email: ";
        cin >> user_email;

        cout << endl;
        cout << endl;
        system("cls");
        cout << " please wait....." << endl;
        Sleep(2000);
        cout << " *************************************" << endl;
        cout << " .... User sign up successfully!....." << endl;
        cout << " *************************************" << endl;
        cout << endl;
        cout << endl;
        cout << " ......................." << endl;
        cout << " ..... Login Page......." << endl;
        cout << " ......................." << endl;
    }

    void login()
    {
        string name;
        long int password;
    start:
        cout << "Enter user name: ";
        cin >> name;
        cout << "Enter User Password: ";
        cin >> password;
        system("cls");
        cout << " please wait....." << endl;
        if (name == user_name && password == user_password)
        {
            Sleep(2000);

            cout << " ************************************" << endl;
            cout <<  "*.... User login successfully!.....*" << endl;
            cout << " ************************************" << endl;

            show();
        }
        else if (name == user_name)
        {
            Sleep(2000);
            cout << "....... Your password is incorrect....." << endl;
            cout << "....Try Again......." << endl;
            goto start;
        }
        else if (password == user_password)
        {
            Sleep(3000);
            cout << "....... Your name is incorrect....." << endl;
            cout << "....Try Again......." << endl;
            goto start;
        }
        else
        {
            Sleep(3000);
            cout << "....... Your name and password are incorrect....." << endl;
            cout << "....Try Again......." << endl;
            goto start;
        }
    }

    void show()
    {
        int choice;
        while(choice!=5){
		
        cout << endl;
        
                            cout<<"\t\t\t..............................."<<endl;
                            cout<<"\t\t\t|        Students             |"<<endl;
                            cout<<"\t\t\t|        Main Menu            |"<<endl;
                            cout<<"\t\t\t..............................."<<endl;
cout<<".............................................................................."<<endl;
cout<<"|          1.          |           2.             |           3.             |"<<endl;
cout<<"|    Admission Apply   |  Display Admission List  |    Scholership Apply     |"<<endl;
cout<<".............................................................................."<<endl;
cout<<"|          4.          |           5.             |          Other           |"<<endl;
cout<<"|Disp Scholership List |          Exit            |         Invalid          |"<<endl;
cout<<".............................................................................."<<endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            admissionProcess();
            break;
        case 2:
            displayAdmissionList();
            break;
        case 3:
            scholarshipProcess();
            break;
        case 4:
            displayScholarshipList();
            break;
        case 5:
            exit(1);
            break;
        default:
            cout << "Invalid choice." << endl;
            break;
        }
    }
    }

    void admissionProcess()
    {
        cout << "Enter Student's Name: ";
        cin >> StuName;
        cout << "Enter Student's Father Name: ";
        cin >> StuFatherName;
        cout << "Enter Student's Intermediate Marks: ";
        cin >> StuInterMarks;
        cout << "Enter Student's Matric Marks: ";
        cin >> StuMatricMarks;

        StuPercentage = (StuInterMarks / 1100.0) * 70.0 + (StuMatricMarks / 1100.0) * 30.0;
        if (StuPercentage >= 45.0)
        {
            admissionApplied = true;
            cout << endl;
            cout << "......... Your Admission has been successfully applied. Waiting for the merit list! ........." << endl;
        }
        else
        {
            admissionApplied = false;
            cout << "....... You are not eligible for the Admission Process ........" << endl;
        }
    }

    void displayAdmissionList()
    {
        if (admissionApplied)
        {
        	cout << "\t ------------------------------------------------" << endl;
            cout << "\t ---------------- Admission List ----------------" << endl;
            cout << "\t ------------------------------------------------" << endl;
            cout << "\t   Name:         |" << StuName       <<"|" << endl;
            cout << "\t Father's Name:  |" << StuFatherName <<"|" <<endl;
            cout << "\t   Percentage:   |" << StuPercentage <<"|" <<endl;
            cout << "-----------------------------------------------" << endl;
        }
        else
        {
            cout << "No students in the Admission List." << endl;
        }
    }

    void scholarshipProcess()
    {
        cout << "Enter Student's Name: ";
        cin >> sStuName;
        cout << "Enter Student's Father Name: ";
        cin >> sStuFatherName;
        cout << "Enter CGPA: ";
        cin >> sStuCGPA;
        cout << "Enter Student's Intermediate Marks: ";
        cin >> sStuInterMarks;
        cout << "Enter Student's Matric Marks: ";
        cin >> sStuMatricMarks;

        sStuPercentage = (sStuInterMarks / 1100.0) * 70.0 + (sStuMatricMarks / 1100.0) * 30.0;
        if (sStuPercentage >= 80.0 && sStuCGPA >= 3.0)
        {
            scholarshipApplied = true;
            cout << "......... You have successfully applied for Scholarships. Waiting for the results ........." << endl;
        }
        else
        {
            scholarshipApplied = false;
            cout << "......... You are not eligible for scholarships ............." << endl;
        }
    }

    void displayScholarshipList()
    {
        if (scholarshipApplied)
        {
        	cout << "\t--------------------------------------------------" << endl;
            cout << "\t---------------- Scholarship List ----------------" << endl;
            cout << "\t--------------------------------------------------" << endl;
            cout << "\t     Name:        |" << sStuName       << "|"<< endl;
            cout << "\t Father's Name:   |" << sStuFatherName << "|"<<endl;
            cout << "\t     CGPA:        |" << sStuCGPA       << "|"<<endl;
            cout << "--------------------------------------------------" << endl;
        }
        else
        {
            cout << "No students in the Scholarship List." << endl;
        }
    }
};


class Admin : public University
{
protected:
    string admin_name;
    string admin_email;
    long int admin_password;

public:
    Admin(string Name, long int Password, string Email)
    {
        admin_name = Name;
        admin_password = Password;
        admin_email = Email;
    }

    void SignUp()
    {
        cout << "Enter user name: ";
        cin >> admin_name;
        cout << "Enter User Password: ";
        cin >> admin_password;
        cout << "Enter user Email: ";
        cin >> admin_email;
        cout << endl;
        cout << endl;
        system("cls");
        cout << " please wait....." << endl;
        Sleep(2000);
        cout << " ************************************" << endl;
        cout << ".... Admin sign up successfully!....." << endl;
        cout << " ************************************" << endl;
        cout << endl;
        cout << endl;
        cout << " ........................" << endl;
        cout << " ..... Login Page ......." << endl;
        cout << " ........................" << endl;
    }

    void Login()
    {
        string Name;
        long int Password;
    start:
        cout << "Enter user name: ";
        cin >> Name;
        cout << "Enter User Password: ";
        cin >> Password;
        system("cls");
        cout << " please wait....." << endl;
        if (Name == admin_name && Password == admin_password)
        {
            Sleep(2000);
            cout << " ************************************" << endl;
            cout << "*.... User login successfully!..... *" << endl;
            cout << " ************************************" << endl;
            
            Sleep(2000);
           
            show();
        }
        else if (Name == admin_name)
        {
        	
            Sleep(3000);
            cout << "....... Your password is incorrect....." << endl;
            cout << "....Try Again......." << endl;
            goto start;
        }
        else if (Password == admin_password)
        {
            Sleep(3000);
            cout << "....... Your name is incorrect....." << endl;
            cout << "..... Try Again ......." << endl;
            goto start;
        }
        else
        {
            Sleep(3000);
            cout << "....... Your name and password are incorrect....." << endl;
            cout << ".... Try Again ......." << endl;
            goto start;
        }
    }

    void show()
    {
        int choice;
       int op;
       int cho;
       	int chose;
       	int choose;
        
          //using for goto function
          while(choice!=5){
          	 sta:
                            cout<<"\t\t\t..............................."<<endl;
                            cout<<"\t\t\t|           Admin             |"<<endl;
                            cout<<"\t\t\t|         Main Menu           |"<<endl;
                            cout<<"\t\t\t..............................."<<endl;
        cout << endl;
        cout<<".............................................................................."<<endl;
        cout<<"|          1.          |           2.             |           3.             |"<<endl;
        cout<<"|   Students Menu      |      Faculty Menu        |       Course Menu        |"<<endl;
        cout<<".............................................................................."<<endl;
        cout<<"|          4.          |           5.             |          Other           |"<<endl;
        cout<<"|   Department Menu    |          Exit            |         Invalid          |"<<endl;
        cout<<".............................................................................."<<endl;

        cout << "Enter your choice: ";
        cin >> choice;
        
	
        switch (choice)
        {
        case 1:
            students();
            break;
            if(op == 5){
            	goto sta;
			}
            
        case 2:
            faculty();
            break;
            if(cho == 5){
            	goto sta;
			}
            case 3:
            	course();
            	break;
            	if(	chose == 5){
            	goto sta;
			}
            	case 4:
            		department();
            		break;
            		
            		if(choose == 5){
            			goto sta;
					}
            		case 5:
            			exit(1);
        default:
            cout << "Invalid choice." << endl;
            break;
        }
        	}
    }

    void students()
    {
        int j = 100;
        string stu[j];
        int numStu = 0;
        string name;
        int id;
        int op;
        while(op!=5){
        cout << "........... Students Menu ............" << endl;

        cout << endl;
        cout << "********************************************" << endl;
        cout << "*   1. Add Students                        *" << endl;
        cout << "*   2. Remove Students                     *" << endl;
        cout << "*   3. Search Students                     *" << endl;
        cout << "*   4. Display Students                    *" << endl;
        cout << "*   5. Exit                                *" << endl;
        cout << "********************************************" << endl;
        cout << "Enter Your Choice: ";
        cin >> op;
        
	
        switch (op)
        {
        case 1:
        {
            cout << "Enter Name of Student: ";
            cin >> name;
            cout << "Enter ID of Student: ";
            cin >> id;

            if (numStu < j)
            {
                stu[numStu] = name;
                numStu++;
                cout << "Student added successfully!" << endl;
            }
            else
            {
                cout << "Maximum number of students reached!" << endl;
            }

            break;
        }
        case 2:
        {
            cout << "Enter Name of Student: ";
            cin >> name;

            int index = -1;
            for (int i = 0; i < numStu; i++)
            {
                if (stu[i] == name)
                {
                    index = i;
                    break;
                }
            }

            if (index != -1)
            {
                for (int i = index; i < numStu - 1; i++)
                {
                    stu[i] = stu[i + 1];
                }
                numStu--;
                cout << "Student removed successfully!" << endl;
            }
            else
            {
                cout << "Student not found!" << endl;
            }

            break;
        }
        case 3:
        {
            cout << "Enter Name of Student: ";
            cin >> name;

            bool found = false;
            for (int i = 0; i < numStu; i++)
            {
                if (stu[i] == name)
                {
                    found = true;
                    cout << "Student found at index " << i << endl;
                    break;
                }
            }

            if (!found)
            {
                cout << "Student not found!" << endl;
            }

            break;
        }
        case 4:
        {
            if (numStu == 0)
            {
                cout << "No students to display!" << endl;
            }
            else
            {
                cout<<  "\t\t..................................................."<<endl;
                cout << "\t\t...............    List of Students   ............." << endl;
                cout<<  "\t\t..................................................."<<endl;
                
                for (int i = 0; i < numStu; i++)
                {
                    cout <<"\t\t"<< i + 1 << ". Name: " << stu[i] << endl;
                }
                cout<<  "\t\t..................................................."<<endl;
            }

            break;
        }
        case 5:
        {
            
        }
        break;
        default:
        {
            cout << "Invalid number." << endl;
            break;
        }
        
        
    }
        }
    }

    void faculty()
    {
        int j = 100;
        string fac[j];
        int numFac = 0;
        string name;
        int id;
        int cho;
        
        while(cho!=5){
		
        cout << "........... Faculty Menu ............" << endl;

        cout << endl;
        cout << "*******************************************" << endl;
        cout << "*   1. Add Faculty                        *" << endl;
        cout << "*   2. Remove Faculty                     *" << endl;
        cout << "*   3. Search Faculty                     *" << endl;
        cout << "*   4. Display Faculty                    *" << endl;
        cout << "*   5. Exit                               *" << endl;
        cout << "*******************************************" << endl;
        cout << "Enter Your Choice: ";
        cin >> cho;
        switch (cho)
        {
        case 1:
        {

            cout << "Enter Name of Faculty: ";
            cin >> name;
            cout << "Enter ID of Faculty: ";
            cin >> id;

            if (numFac < j)
            {
                fac[numFac] = name;
                fac[numFac] = id;
                numFac++;
                cout << "Faculty added successfully!" << endl;
            }
            else
            {
                cout << "Maximum number of faculty members reached!" << endl;
            }

            break;
        }
        case 2:
        {
            cout << "Enter Name of Faculty: ";
            cin >> name;

            int index = -1;
            for (int i = 0; i < numFac; i++)
            {
                if (fac[i] == name)
                {
                    index = i;
                    break;
                }
            }

            if (index != -1)
            {
                for (int i = index; i < numFac - 1; i++)
                {
                    fac[i] = fac[i + 1];
                }
                numFac--;
                cout << "Faculty member removed successfully!" << endl;
            }
            else
            {
                cout << "Faculty member not found!" << endl;
            }

            break;
        }
        case 3:
        {

            cout << "Enter Name of Faculty: ";
            cin >> name;

            bool found = false;
            for (int i = 0; i < numFac; i++)
            {
                if (fac[i] == name)
                {
                    found = true;
                    cout << "Faculty member found at index " << i << endl;
                    break;
                }
            }

            if (!found)
            {
                cout << "Faculty member not found!" << endl;
            }
            break;
        }
        case 4:
        {
            if (numFac == 0)
            {
                cout << "No faculty members to display!" << endl;
            }
            else
            {
                
                cout<<  "\t\t..................................................."<<endl;
                cout << "\t\t.............. List of Faculty Memeber ............" << endl;
                cout<<  "\t\t..................................................."<<endl;
                
                
                for (int i = 0; i < numFac; i++)
                {
                    cout <<"\t\t"<< i + 1 << ". Name: " << fac[i] << endl;
                }
                 cout<<  "\t\t..................................................."<<endl;
            }

            break;
        }
        case 5:
        {

            
            
        }
        default:
        {

            cout << "Invalid number." << endl;
            break;
        }
        }
    }
    }
    
    
    
    void course(){
    	int chose;
    	string name;
    	int code;
    	string dep;
    	int j = 100;
        string cour[j];
        int numcour = 0;
    	
    	while(chose!=5){
		
    	
    	   	
    	 cout << "........... Course Menu ............" << endl;

        cout << endl;
        cout << "*******************************************" << endl;
        cout << "*   1. Add  Course                        *" << endl;
        cout << "*   2. Remove Course                      *" << endl;
        cout << "*   3. Search Course                      *" << endl;
        cout << "*   4. Display Course                     *" << endl;
        cout << "*   5. Exit                               *" << endl;
        cout << "*******************************************" << endl;
        cout << "Enter Your Choice: ";
        cin >> chose;
        switch(chose){
        	case 1:{
				
        		cout<<"Enter course Name :>  ";
        		cin>>name;
        		cout<<"Enter course code :>  ";
        		cin>>code;
        		cout<<"Enter Deoartment semester :>  ";
        		cin>>dep;
        	
        	if (numcour < j)
            {
                cour[numcour] = name;
                cour[numcour] = code;
                numcour++;
                cout << "Course added successfully!" << endl;
            }
            else
            {
                cout << "Maximum number of Course reached!" << endl;
            }

            break;
    }
    case 2:{
    	 cout << "Enter Name of Course: ";
            cin >> name;

            int index = -1;
            for (int i = 0; i < numcour; i++)
            {
                if (cour[i] == name)
                {
                    index = i;
                    break;
                }
            }

            if (index != -1)
            {
                for (int i = index; i < numcour - 1; i++)
                {
                    cour[i] = cour[i + 1];
                }
                numcour--;
                cout << "course removed successfully!" << endl;
            }
            else
            {
                cout << "Course not found!" << endl;
            }

    	
    	
    	
		break;
	}
	
	case 3:{
		
            cout << "Enter Name of Course: ";
            cin >> name;

            bool found = false;
            for (int i = 0; i < numcour; i++)
            {
                if (cour[i] == name)
                {
                    found = true;
                    cout << "Course found at index " << i << endl;
                    break;
                }
            }

            if (!found)
            {
                cout << "Course not found!" << endl;
            }
		
		break;
	}
	case 4 :{
		
		if (numcour == 0)
            {
                cout << "No Course to display!" << endl;
            }
            else
            {
            	cout<<endl;
                cout<<  "\t\t..................................................."<<endl;
                cout << "\t\t...............    List of course   ..............." << endl;
                cout<<  "\t\t..................................................."<<endl;
                
                
                
                for (int i = 0; i < numcour; i++)
                {
                    cout <<"\t\t"<< i + 1 << ". Name      : " << cour[i]<< endl;
                 cout<<  "\t\t..................................................."<<endl;
                
                }
            }

		break;
	}
	case 5:{
		
		
	}
        	
		}
	}
    	
	}
	void department(){
		int choose;
		string name;
		string hod;
		int sub;
		int j = 100;
        string dep[j];
        int numdep = 0;
		
		while(choose!=5){
		
		 cout << "........... Department Menu ............" << endl;

        cout << endl;
        cout << "*******************************************" << endl;
        cout << "*   1. Add Department                     *" << endl;
        cout << "*   2. Remove Department                  *" << endl;
        cout << "*   3. Search Department                  *" << endl;
        cout << "*   4. Display Department                 *" << endl;
        cout << "*   5. Exit                               *" << endl;
        cout << "*******************************************" << endl;
        cout << "Enter Your Choice: ";
        cin >> choose;
        switch(choose){
        	case 1:{
        		
        		
        		cout<<"Enter Department Name :>";
        		cin>>name;
        		cout<<"Enter Number of Subject :>";
        		cin>>sub;
        		cout<<"Enter Deoartment HOD :>";
        		cin>>hod;
        	
        	if (numdep < j)
            {
                dep[numdep] = name;
                dep[numdep] = sub;
                numdep++;
                cout << "New Department added successfully!" << endl;
            }
            else
            {
                cout << "Maximum Department reached!" << endl;
            }
				break;
			}
			case 2:{
				cout << "Enter Name of Department: ";
            cin >> name;

            int index = -1;
            for (int i = 0; i < numdep; i++)
            {
                if (dep[i] == name)
                {
                    index = i;
                    break;
                }
            }

            if (index != -1)
            {
                for (int i = index; i < numdep - 1; i++)
                {
                    dep[i] = dep[i + 1];
                }
                numdep--;
                cout << "Department removed successfully!" << endl;
            }
            else
            {
                cout << "Course not found!" << endl;
            }

				
				break;
			}
			case 3:{
				
				 cout << "Enter Name of Department: ";
            cin >> name;

            bool found = false;
            for (int i = 0; i < numdep; i++)
            {
                if (dep[i] == name)
                {
                    found = true;
                    cout << "Department found at index " << i << endl;
                    break;
                }
            }

            if (!found)
            {
                cout << "Department not found!" << endl;
            }
				break;
			}
			case 4: {
				
				if (numdep == 0)
            {
                cout << "No Department to display!" << endl;
            }
            else
            {
            	cout<<  "\t\t..................................................."<<endl;
                cout << "\t\t............... List of Departments ..............." << endl;
                cout<<  "\t\t..................................................."<<endl;
                for (int i = 0; i < numdep; i++)
                {
                    cout <<"\t\t"<< i + 1 << ". Name Department        : " << dep[i] << endl;
                    
                }
                cout<< "\t\t..................................................."<<endl;
            }
				break;
			}
			case 5:{
				
				
			}
        	
        	
        	
		}
	}
		
	}
};

int main()
{
    int option;
    char ch;
    University uni;
    uni.show();
    uni.loginSystem();
    cout << "Enter your choice: ";
    cin >> option;

    while(true)
    {
        switch (option)
        {
        case 1:
        {
            cout << "\t\t\t\t***************************************************" << endl;
            cout << "\t\t\t\t*********        Welcome to university     ********" << endl;
            cout << "\t\t\t\t*********  sign_up /login page as Students ********" << endl;
            cout << "\t\t\t\t***************************************************" << endl;
            Students stu("", 0, ""); // Initialize with empty values
            stu.signUp();
            stu.login();
            stu.show();
            break;
        }
        case 2:
        {
            cout << "\t\t\t\t***************************************************" << endl;
            cout << "\t\t\t\t*********        Welcome to university    *********" << endl;
            cout << "\t\t\t\t*********  sign_up /login page as Admin   *********" << endl;
            cout << "\t\t\t\t***************************************************" << endl;
            Admin ad("", 0, "");
            ad.SignUp();
            ad.Login();
            ad.show();
            break;
        }
        case 3:{
        	
        	exit(1);
			break;
		}
        default:
            cout << "Invalid option selected." << endl;
            break;
        }

   }

    return 0;
}
