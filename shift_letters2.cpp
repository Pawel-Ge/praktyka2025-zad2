#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

string tekst;
void funkcja()
{
int  długość=tekst.length();
if (długość>2)
{
for(size_t i=1;i<długość-1;i++)
{
    char losowa='a'+rand() %26;
    tekst[i]=losowa;
}
}
{
   
}

}

int main() {
     srand(time(0));
cout<<"Podaj tekst:";
cin>>tekst;
 funkcja(); 

cout<<tekst;


return 0;
}