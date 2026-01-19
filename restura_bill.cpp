#include <iostream>
int tip_menu(){
  int a;
  std::cout<<"================================\n   WELCOME TO BILL COLLECTOR\n================================\n";
  std::cout<<"LEAVE A TIP:\n1)10%\n2)20%\n3)custom(directly enter the percent)\n----------------------\nYOUR RESPONSE:";
  std::cin>>a;
  return a;
}
float tip_calc(int x,int bill){
  if(x==1){
    int final_bill=bill*1.1;
    return final_bill;
  }
  else if(x==2){
    int final_bill=bill*1.2;
    return final_bill;
  }
  else{
    return bill * (1 + x / 100.0);
  }
}
void shared_bill(float x){
  std::cout<<"\nHOW MANY PEOPLE ARE UP TO PAY:";
  int n;
  std::cin>>n;
  std::cout<<"per head pay:"<<x/n;

}
int main() {
  int bill=100;//dollars
  int opt=tip_menu();
  float final_bill = tip_calc(opt, bill);
  shared_bill(final_bill);
}