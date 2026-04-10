#include <iostream>
#include<windows.h>
using namespace std;
class CarCompany{




       private:
 int price,price1,price2,Discount,totalb,qoc1,bill1,duties1,total1,Discount1,totalb1;
 int qoc2,bill2,duties2,total2,Discount2,totalb2;
 char idCard[14]; char adress[89];char name[25];char Email[25]; char pn[11]; int qoc; int bill; int duties; int total;
 public:
 void details(){
  
  
   
 cout<<"\t__________________________________________________"<<endl;	
 cout<<"\t|\t1.MINI CAR (COOPER SE)               |"<<endl;
 cout<<"\t|\t2.SUB COMPACT CAR (TOYOTA HIGHLANDER)|"<<endl;
 cout<<"\t|\t3.SUV CAR (TATA WINGER)              |"<<endl; 
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<endl;



cout<<"\t*************************************************************"<<endl;
 cout<<"\t *************************************************** "<<endl;
 cout<<"\t\t      ********************************** "<<endl; 
 cout<<"\t\t------COOPER SE IS A MINI CAR OF(800CC)------"<<endl;
 cout<<"\t\t1.its a 6 seater car"<<endl;
 cout<<"\t\t2.It also contans hybrid options!"<<endl;
 cout<<"\t\t3.It has CVT gear transmission system!!"<<endl;
 cout<<"\t\t4.The maian features are power staring wheal,power windows"<<endl;
 cout<<"\t\t 6.It is of blue color."<<endl; 
 cout<<"\t\t      ********************************** "<<endl; 
  cout<<"\t *************************************************** "<<endl;
 cout<<"\t*************************************************************"<<endl;
 cout<<endl;
cout<<endl;
cout<<endl;



 cout<<"\t*************************************************************"<<endl;
 cout<<"\t *************************************************** "<<endl;
 cout<<"\t\t      ********************************** "<<endl; 
cout<<"\t------TOYOTA HIGHLANDER IS A SUB COMPACT CAR OF (1200CC TO 1300CC)--------"<<endl;
 cout<<"\t\t1.its a 8 seater car"<<endl;
 cout<<"\t\t2.It also contans hybrid options!"<<endl;
 cout<<"\t\t3.It has CVT gear transmission system!!"<<endl;
cout<<"\t\t4.it is equipted with vvti 1.3 version car "<<endl;
cout<<"\t\t6.It is of black color."<<endl; 
cout<<"\t\t      ********************************** "<<endl; 
  cout<<"\t *************************************************** "<<endl;
 cout<<"\t*************************************************************"<<endl;
cout<<endl;
cout<<endl;
cout<<endl;




cout<<"\t*************************************************************"<<endl;
 cout<<"\t *************************************************** "<<endl;
 cout<<"\t\t      ********************************** "<<endl; 
cout<<"\t-------TATA WINGER IS A SUV TYPE CAR OF (1800CC TO 2500CC)---------"<<endl;
cout<<"\t\t 1.Its a 12 seater car compatible for a family car"<<endl;
cout<<"\t\t 2.It comes with hybrid and non hybrid options"<<endl;
cout<<"\t\t 3.It contains auto gear transmission technology"<<endl;
cout<<"\t\t 4.It has power wheal,power windows,power sun roof,digital screen"<<endl;
cout<<"\t\t 5.It also contains many mordern features"<<endl;
cout<<" \t\t6.It is of white color."<<endl; 
cout<<"\t\t      ********************************** "<<endl; 
  cout<<"\t *************************************************** "<<endl;
 cout<<"\t*************************************************************"<<endl;
cout<<endl;
 }






 void overviews() {
 



cout<<"\t*******************************COOPER SE REVIEW*************************************"<<endl;
 cout<<"\t  |My name is <AMINA> i had purchased this car in 2018                     |"<<endl;
 cout<<"\t  |This car gives good fuel average and i have not found any major problem!|"<<endl;
 cout<<"\t  |i will give rating to this car by *****!                                |"<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
cout<<endl;
cout<<endl;
cout<<endl;


 cout<<"\t***********************TOYOTA HIGHLANDER REVIEW*********************************"<<endl;
 cout<<"\t  |My name is HABIBA KHAN,i had purchases this car in 2020              |"<<endl;
 cout<<"\t  |This car is very compatible both in city and as well as on roads     |"<<endl;
 cout<<"\t  |it provides good fuel average and i had never found any major problem|"<<endl;
 cout<<"\t  |i will give rating to this car by *****!                             |"<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
cout<<endl;
cout<<endl;
cout<<endl;



 cout<<"\t***************************************TATA WINGER REVIEW**********************************************"<<endl;
 cout<<"\t  |My name is AWAIS RAZA QADRI i had purchased this suv in 2021                                  |"<<endl;
 cout<<"\t  |The most effective feature is the hybrid feature of this car it gives good fuel averge with it|"<<endl;
 cout<<"\t  |I had never found any serious issue with it                                                   |"<<endl;
 cout<<"\t  |i will give rating to this car by *****!                                                      |"<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<endl;
 }




 void booking(){
      

 cout<<"\tDear Custumer You Can Book Your Order BY following below Step:"<<endl;
 
   
   
   cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t|\tEnter Your full name:|"<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cin>>name;
 

 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t|\tEnter Your ID Card Number:|"<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cin>>idCard;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
  cout<<"\t|\tEnter Your Adress:|"<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cin>>adress;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t\tCutomers Phone Number:"<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cin>>pn;


 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t\tEnter your Email:"<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cin>>Email;




 cout<<"\t........CUTOMERS PERSONAL DETAILS LIST IS BELOW........"<<endl;
  cout<<"\t\t****  Name          ="<<name<<"****"<<endl;
 cout<<"\t\t**** ID Card Number  ="<<idCard<<"****"<<endl;
 cout<<"\t\t**** Customer Adress ="<<adress<<"****"<<endl;
 cout<<"\t\t****  Phone Number   ="<<pn<<"****"<<endl;
 cout<<"\t\t****  Email Address ="<<Email<<"****"<<endl;
 cout<<"\t*****************************************************"<<endl;
 cout<<"\t ************************************** "<<endl;
       
cout<<endl;
cout<<endl;
cout<<endl;


 int ychoice;
 
 cout<<"\t________________________"<<endl;
   cout<<"\t|   RATE LIST  |"<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<endl;
cout<<endl;

cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
  cout<<"\t| COOPER SE 800CC CAR    |"<<endl;    
  cout<<"\t| ONE DAY=RS.5,000       |"<<endl;
  cout<<"\t| THREE DAYS=RS.15,000   |"<<endl;
  cout<<"\t| ONE WEEK DAY=RS.35,000 |"<<endl;
  cout<<"\t| TWO WEEK DAY=RS.70,000 |"<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
  cout<<endl;
cout<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
cout<<"\t| TOYOTA HIGHLANDER SUB COMPACT CAR 1200CC |"<<endl;  
  cout<<"\t|     ONE DAY=RS.7,000       |"<<endl;
  cout<<"\t|     THREE DAYS=RS.18,000   |"<<endl;
  cout<<"\t|     ONE WEEK DAY=RS.38,000 |"<<endl;
  cout<<"\t|     TWO WEEK DAY=RS.75,000 |"<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl; 
 cout<<endl;
cout<<endl;


cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
  cout<<"\t| TATA WINGER  SUV CAR 1800CC |"<<endl;    
  cout<<"\t| ONE DAY=RS.10,000         |"<<endl;
  cout<<"\t| THREE DAYS=RS.30,000      |"<<endl;
  cout<<"\t| ONE WEEK DAY=RS.70,000    |"<<endl;
  cout<<"\t| TWO WEEK DAY=RS.1,40,0000 |"<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
  
  
  
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t1.\tPRESS 1 TO BOOK (COOPER SE 800CC CAR)"<<endl;
 cout<<"\t2.\tPRESS 2 TO BOOK (TOYOTA HIGHLANDER SUB COMPACT CAR 1200CC)"<<endl;
 cout<<"\t3.\tPRESS 3 TO BOOK (TATA WINGER  SUV CAR 1800CC)"<<endl;
cout<<"\t\t ENTER YOUR CHOICE FOR BOOKING "<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cin>>ychoice;








 switch (ychoice){
 case 1:
 price=15000;
 
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t\t---COOPER SE---"<<endl;
 cout<<"\tEnter the number of cars you want to Book"<<endl;
 cout<<"\tON BOOKING MORE THAN ONE CAR YOU WILL GOT 5% DISCOUNT !!!"<<endl;
  cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
  
  
  
  
 cin>>qoc;
 if(qoc>1){
 bill=qoc*price;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t\tBill is ="<<bill<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\tThere are 2000 rupees duties per car "<<endl;
 duties=2000;
 total=bill+qoc*duties;
 cout<<"\t\tYou Got 5% Discount "<<endl;
 Discount=5*total/100;
 totalb=total-Discount;
 
 
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t***********************************************************************"<<endl;
 cout<<"\t   |****YOUR AMOUNT WITH DISCOUNT YOU HAVE TO PAY ="<<totalb<<"**|"<<endl;
  cout<<"\t**********************************************************************"<<endl;
    cout<<endl;
   
   
   
           
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;          
cout<<"\t  |CONGRATULATION YOU BOOKED A CAR___MEET US AT OUR COMPANY..   |"<<endl; 
cout<<"\t  |Payment will be done by hand.                                |"<<endl;
cout<<"\t  |OUR ADDRESS IS:^^^KAMLA CHOWK LAHORE NEAR TO SUBWAY..        | "<<endl;
cout<<"\t  |Your payment time is till 10'c clock tomorrow.               |"<<endl;
cout<<"\t  |if you will not pay your payment in due time.                |"<<endl;
cout<<"\t  |Then your booking will be canceled.***                       |"<<endl;
cout<<"\t  |\t---Thank You----                                        |"<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl; 
 
}


else
{bill=qoc*price;





  cout<<"\t_____________________________________________"<<endl;
                   cout<<"\t|                      | "<<endl;
                   cout<<"\t|\tBill Is ="<<bill<<"|"<<endl;
             cout<<"\t_____________________________________________"<<endl; 
             
             
             
             
duties=2000;
total=bill+duties;
 
    cout<<"\t________________________________________________________"<<endl;
            cout<<"\t\tYOUR AMOUNT,YOU HAVE TO PAY ="<<"<"<<total<<">"<<endl;
    cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;        
            
            
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;          
cout<<"\t  |CONGRATULATION YOU BOOKED A CAR___MEET US AT OUR COMPANY..   |"<<endl; 
cout<<"\t  |Payment will be done by hand.                                |"<<endl;
cout<<"\t  |OUR ADDRESS IS:^^^KAMLA CHOWK LAHORE NEAR TO SUBWAY..        | "<<endl;
cout<<"\t  |Your payment time is till 10'c clock tomorrow.               |"<<endl;
cout<<"\t  |if you will not pay your payment in due time.                |"<<endl;
cout<<"\t  |Then your booking will be canceled.***                       |"<<endl;
cout<<"\t  |\t---Thank You----                                        |"<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl; 

}
break;



case 2:



price1=18000;

cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
cout<<"\t---TOYOTA HIGHLANDER---"<<endl;
 cout<<"\tEnter the number of cars you want to Book"<<endl;
 cout<<"\tON BOOKING MORE THAN ONE CAR YOU WILL GOT 5% DISCOUNT !!!"<<endl;
 cin>>qoc1;


      if(qoc>1){
    bill1=qoc1*price1;
    
    
    
    cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t\tBill is ="<<bill1<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 
 
 
 cout<<"There are 3000 rupees duties per car "<<endl;
 duties1=3000;
total1=bill1+qoc1*duties1;
 cout<<"You Got 5% Discount "<<endl;
 
 
 
Discount1=5*total1/100;
 totalb1=total1-Discount1;
  
  
  
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t***********************************************************************"<<endl;
 cout<<"\t\t****YOUR AMOUNT WITH DISCOUNT YOU HAVE TO PAY ="<<totalb1<<"**"<<endl;
  cout<<"\t**********************************************************************"<<endl;
    cout<<endl;
           
            
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;          
cout<<"\t  |CONGRATULATION YOU BOOKED A CAR___MEET US AT OUR COMPANY..   |"<<endl; 
cout<<"\t  |Payment will be done by hand.                                |"<<endl;
cout<<"\t  |OUR ADDRESS IS:^^^KAMLA CHOWK LAHORE NEAR TO SUBWAY..        | "<<endl;
cout<<"\t  |Your payment time is till 10'c clock tomorrow.               |"<<endl;
cout<<"\t  |if you will not pay your payment in due time.                |"<<endl;
cout<<"\t  |Then your booking will be canceled.***                       |"<<endl;
cout<<"\t  |\t---Thank You----                                        |"<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl; 

}



else
{
bill1=qoc1*price1;



  cout<<"\t_____________________________________________"<<endl;
                   cout<<"\t|                      | "<<endl;
                   cout<<"\t|\tBill Is ="<<bill1<<"|"<<endl;
             cout<<"\t_____________________________________________"<<endl;
             
             
             
             
              
duties1=3000;
total1=bill1+duties1;
 
 cout<<"\t____________________________________________________________________"<<endl;
 cout<<endl;
            cout<<"\t\tYOUR AMOUNT,YOU HAVE TO PAY ="<<"<"<<total1<<">"<<endl;
  cout<<endl;
    cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;        
            
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;          
cout<<"\t  |CONGRATULATION YOU BOOKED A CAR___MEET US AT OUR COMPANY..   |"<<endl; 
cout<<"\t  |Payment will be done by hand.                                |"<<endl;
cout<<"\t  |OUR ADDRESS IS:^^^KAMLA CHOWK LAHORE NEAR TO SUBWAY..        | "<<endl;
cout<<"\t  |Your payment time is till 10'c clock tomorrow.               |"<<endl;
cout<<"\t  |if you will not pay your payment in due time.                |"<<endl;
cout<<"\t  |Then your booking will be canceled.***                       |"<<endl;
cout<<"\t  |\t---Thank You----                                        |"<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl; 
}
 break;





 case 3:
price2=30000;
 
 
 
  cout<<"\t---TATA WINGER---"<<endl;
 cout<<"\tEnter the number of cars you want to Book"<<endl;
 cout<<"\tON BOOKING MORE THAN ONE CAR YOU WILL GOT 5% DISCOUNT !!!"<<endl;
   cin>>qoc2;
 
 
 
 
 if(qoc>1){
 bill2=qoc2*price2;
 
     
     cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t\tBill is ="<<bill2<<endl;
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 
 
 
 
 
 cout<<"There are 5000 rupees duties per car "<<endl;
 duties2=5000;
 
total2=bill2+qoc2*duties2;
 cout<<"You Got 3% Discount "<<endl;
 
Discount2=3*total2/100;
 totalb2=total2-Discount2;
     
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;
 cout<<"\t***********************************************************************"<<endl;
 cout<<"\t\t****YOUR AMOUNT WITH DISCOUNT YOU HAVE TO PAY ="<<totalb2<<"**"<<endl;
  cout<<"\t**********************************************************************"<<endl;
    cout<<endl;
           
            
            
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;          
cout<<"\t  |CONGRATULATION YOU BOOKED A CAR___MEET US AT OUR COMPANY..   |"<<endl; 
cout<<"\t  |Payment will be done by hand.                                |"<<endl;
cout<<"\t  |OUR ADDRESS IS:^^^KAMLA CHOWK LAHORE NEAR TO SUBWAY..        | "<<endl;
cout<<"\t  |Your payment time is till 10'c clock tomorrow.               |"<<endl;
cout<<"\t  |if you will not pay your payment in due time.                |"<<endl;
cout<<"\t  |Then your booking will be canceled.***                       |"<<endl;
cout<<"\t  |\t---Thank You----                                        |"<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl; 
 
}





else
{
bill2=qoc2*price2;

             cout<<"\t_____________________________________________"<<endl;
                   cout<<"\t|                      | "<<endl;
                   cout<<"\t|\tBill Is ="<<bill2<<"|"<<endl;
             cout<<"\t_____________________________________________"<<endl;  
                   
                   
duties2=5000;
total2=bill2+duties2;

 cout<<"\t____________________________________________________________________"<<endl;
 cout<<endl;
            cout<<"\t\tYOUR AMOUNT,YOU HAVE TO PAY ="<<"<"<<total1<<">"<<endl;
  cout<<endl;
    cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;        
            
 cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl;          
cout<<"\t  |CONGRATULATION YOU BOOKED A CAR___MEET US AT OUR COMPANY..   |"<<endl; 
cout<<"\t  |Payment will be done by hand.                                |"<<endl;
cout<<"\t  |OUR ADDRESS IS:^^^KAMLA CHOWK LAHORE NEAR TO SUBWAY..        | "<<endl;
cout<<"\t  |Your payment time is till 10'c clock tomorrow.               |"<<endl;
cout<<"\t  |if you will not pay your payment in due time.                |"<<endl;
cout<<"\t  |Then your booking will be canceled.***                       |"<<endl;
cout<<"\t  |\t---Thank You----                                        |"<<endl;
cout<<"\t^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^"<<endl; 
}
 break;
}
 
 }
};








class CarServices: public CarCompany{
      
      
        private:
              int n;
                    public:



       CarServices(){








    cout<<"******Our Company Provides Maintainance Services All Over The Country*******"<<endl;}
 void cities(){
 cout<<"There is below the list of the cities where you can get our maintaince services"<<endl;
  cout<<"\t---------------------------------------"<<endl;
 cout<<"\t\t|\t1.Sialkot    |"<<endl;
 cout<<"\t\t|\t2.Narowal    |"<<endl;
 cout<<"\t\t|\t3.Lahore     |"<<endl;
 cout<<"\t\t|\t4.Islambad   | "<<endl;
 cout<<"\t\t|\t5.Faisalabad | "<<endl;
 cout<<"\t\t|\t6.Karachi    |"<<endl;
 cout<<"\t\t|\t7.Quetta     | "<<endl;
 cout<<"\t\t|\t8.Peshawar   |"<<endl;
 cout<<"\t---------------------------------------"<<endl;
}
                 void selectcities(){
                   cout<<"Enter Your Choice!"<<endl;
                           cin>>n;





             switch(n){

case 1:
cout<<"\t-----------------------------------------------------------------------------"<<endl;
cout<<"\t\t***Address=Sialkot cant road main bazar 5km our branch n Block***"<<endl;
cout<<"\t-----------------------------------------------------------------------------"<<endl;
break;
case 2:
cout<<"\t--------------------------------------------------------------"<<endl;
cout<<"\t\t***Address=Eid gah Road near standers college***"<<endl;
cout<<"\t-------------------------------------------------------------"<<endl;
break;
case 3:
cout<<"\t-------------------------------------------"<<endl;
cout<<"\t\t***Address=Railway station***"<<endl;
cout<<"\t\t***Address=Bhatta Chowk***"<<endl;
cout<<"\t\t***Address=Velentia town***"<<endl;
cout<<"\t------------------------------------------"<<endl;
break;
case 4:
cout<<"\t--------------------------------------------"<<endl;
cout<<"\t\t***Address=D chowk link road***"<<endl;
cout<<"\t\t***Address=Rawalpindi***"<<endl;
cout<<"\t--------------------------------------------"<<endl;
break ;
case 5:
cout<<"\t-----------------------------------------------"<<endl;
cout<<"\t\t***Location= Main bazar road***"<<endl;
cout<<"\t-----------------------------------------------"<<endl;
break;
case 6: 
cout<<"\t-------------------------------------------------"<<endl;
cout<<"\t\t***Location=Coranghi***"<<endl;
cout<<"\t------------------------------------------------"<<endl;
break;
case 7:
cout<<"\t--------------------------------------------------------------------------"<<endl;
cout<<"\t\t***Location=626Q+FFH Cantonment Quetta balochistan***"<<endl;
cout<<"\t--------------------------------------------------------------------------"<<endl;
break;
case 8:
cout<<"\t-------------------------------------------"<<endl;
cout<<"\t\t***Location=2HMH+QHM peshawar***"<<endl;
cout<<"\t--------------------------------------------"<<endl;
break;
}
}
};








      int main()
{cout<<"loading....."<<endl;
             Sleep(2000);
             system("cls");
 /*cout<<"\t\t ___ ______ "<<endl;
cout<<"\t\t /_\ \ / /_ / "<<endl;
cout<<"\t\t / _ \ V / / / "<<endl;*/
    
    
    
    
    
    
    
    
    
cout<<"\t**************************************************************"<<endl;
cout<<"\t       |         ^^^||| WELCOME  TO |||^^^         |"<<endl;
cout<<"\t       |                                           |"<<endl;
cout<<"\t       |                                           |"<<endl;
cout<<"\t       | ^^^||| H.M CAR RENTAL COMPANY!!...|||^^^  | "<<endl;
cout<<"\t**************************************************************"<<endl;
cout<<endl;





                         start:
                         while(true){
                              Sleep(1000);

                       cout<<"\t\t\t..............................."<<endl;
                       cout<<"\t\t\t|        Main Menu            |"<<endl;
                       cout<<"\t\t\t..............................."<<endl;
     
     
     
     
     
     
     
cout<<"\t............................................................................."<<endl;
cout<<"\t|          1.          |                        |                          |"<<endl;
cout<<"\t|    *FOR CAR DETAILS  |     OVERVEIWS OF CAR   |    BOOKING OF CAR*       |"<<endl;
cout<<"\t|............................................................................."<<endl;
cout<<"\t|          2.          |                        |          3.              |"<<endl;
cout<<"\t|  *Disp  CITIES LIST  |                        |         Exit*            |"<<endl;
cout<<"\t............................................................................."<<endl;

             
             
              int c; 
                  cin>>c;
         
         
         
         
         
         
         
         
         switch (c){
	
                 case 1:{      
           CarCompany a;
 int b;
 while(b!=4){
 Sleep(1000);
cout<<"\t******************************************************                      "<<endl;	
 cout<<"\t     |***--------H.M MOTORS--------***|"<<endl;
 cout<<"\t******************************************************                      "<<endl;
cout<<"\t***************************************************"<<endl;
 cout<<"\t\t|\t1.Details        |"<<endl;
 cout<<"\t\t|\t2.Overviews      |"<<endl;
 cout<<"\t\t|\t3.Booking        |"  <<endl;
 cout<<"\t\t|\t4.Main Menu      |   "<<endl;
 cout<<"\t\t|Enter your Choice!!     |"<<endl;
 cout<<"\t***************************************************"<<endl;
 cin>>b;





                       
	
	 switch (b)
 {
 	
	 case 1:
                        Sleep(800);	
 
 
 
 
 a.details();
 break;
 case 2:	
 a.overviews();
 break;
 case 3:
 Sleep(3000);	
 a.booking();
 //a.pay();
 break;}
 
 if(b==4){
 	goto start;
 	cout<<endl;
                        cout<<endl;
 }
// break;
}
                        case 2:{
 
 
 
 
 
 	Sleep(1000);
 CarServices obj;
 obj.cities();
 Sleep(1000);
 obj.selectcities();
 Sleep(800);
 break;
 
 }
  
case 3: {
	Sleep(900);


	
cout<<"......................................................................................."<<endl;
cout<<"\t|_____________________________________________________|                      "<<endl;	
cout<<"\t|  *****THANK YOU FOR USING OUR SERVICES*****         |"<<endl;
cout<<"\t|_____________________________________________________|                      "<<endl;
cout<<"......................................................................................."<<endl;	
                           
	    
	    
	     exit(0);	
         
//	break;
	
 }
 
 
 
 
 default:{
 
 cout<<"......................................................................................."<<endl;
cout<<"\t|_____________________________________________________|                      "<<endl;	
cout<<"\t| \tInvalid input,please choice correct option::....  |"<<endl;
cout<<"\t|_____________________________________________________|                      "<<endl;
cout<<"......................................................................................."<<endl;
 
	break;
 }
   
}}}}

