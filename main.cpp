/*Task 17. Cinema Ticket Booking
Write a program that asks the user to select a movie category:
Regular – 1500
3D – 2000
VIP – 3500
Then ask for the number of tickets. Apply a 15% discount if the customer buys at least 5 tickets. Display the final amount.
*/

#include<iostream>

int main(){
    int reqular_ticket = 1500;
    int three_D = 2000;
    int VIP = 3500;
    int option = 0;
    int number_of_ticket = 0;
    int final_price = 0;
    std::cout << "Hello! Which type of ticket would you like?\n"
          << "1. Regular - 1500\n"
          << "2. 3D - 2000\n"
          << "3. VIP - 3500\n"
          << "Select the number of the option you want: ";
    std::cin>>option;
    if  (option == 1 | option == 2 | option == 3){
       std::cout<<"Please enter the number of ticket that you want: ";
       std::cin>>number_of_ticket;
        switch (option)
        {
        case 1:
            final_price = number_of_ticket * reqular_ticket;
            break;
        case 2:
        final_price = number_of_ticket * three_D;
            break;
        case 3:
        final_price = number_of_ticket * VIP;
            break;
        default:
            break;
        }

        if(number_of_ticket >= 5 && number_of_ticket < 100){
            final_price = final_price * 0.85;
            std::cout<<"15% disscpunt is applied to your purchase"
            <<" and your final price is "<< final_price;
        }
        else if(number_of_ticket < 5 && number_of_ticket > 0){
            std::cout<<"Your final price is "<<final_price;
        }
        else{
            std::cout<<"Please enter the correct ticket number.";
           
        }


    }
    else{
         std::cout<<"Choose from the given option please.";
         
    }
        return 0;
}