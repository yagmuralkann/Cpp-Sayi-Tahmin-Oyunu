/* Proje Adı: C++ ile Sayı Tahmin Oyunu 
Açıklama: Bilgisayarın random ürettiği 1-100 arasındaki bir sayıyı, kullanıcının "büyük/küçük" yönlendirmeleriyle tahmin etmeye çalıştığı bir konsol oyunudur.
Oyun sonunda kullanıcının sayıyı kaçıncı denemede bulduğu hesaplanır.
*/

#include <iostream>
#include <locale>
#include <ctime>
#include <cstdlib>
using namespace std;
int main()
{
setlocale(LC_ALL, "tr_TR.UTF-8");

bool BULDUN = false;

int sayac = 0, tahmin = 0, sayi = 0;

srand(time(0));
sayi = rand () % 100;
cout << "==Bu bir tahmin oyunudur. Bir ve yuz arasinda olan bir sayiyi tahmin etmeniz gereklidir. Oyun sayi tahmin edildiginde sona ermektedir==\n" << endl;
while (!BULDUN)
{
cout << "\nBir ile yuz arasinda bir tam sayi girip enter basin: ";
cin >> tahmin;
sayac++;
if (tahmin == sayi)
{
cout << sayac << ". denemede buldunuz, tebrikler." << endl;
BULDUN = true;
}
else if(tahmin < sayi )
{
cout << "\nBilemediniz, sayi bundan buyuktur. Tekrar deneyin. " << endl;
}
else
cout << "\nBilemediniz, sayi bundan kucuktur. Tekrar deneyin. " << endl;
}
return 0;
}
