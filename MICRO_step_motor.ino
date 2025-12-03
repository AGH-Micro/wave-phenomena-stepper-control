// Sterowanie silnikiem krokowym

//Kod pisany przez amatora - nie odpowiadam za uszkodzenie sprzętu.
//Code written by beginner - do not take responsibility for damaging components.

//urządzenie się mocno grzeje, także można pomyśleć nad większymi opóźnieniami
//kontrolujcie grzanie się, bo nie wiem ile ten silnik wytrzyma, także dobrze mu dawać przerwy jak go katujecie

const int stepPin = 6; //step - pin 6
const int dirPin  = 5; //direction - pin 5

//Funkcja rotate przyjmuje trzy argumenty:
//  angle - kąt (liczba całkowita) o jaki chcemy, aby silnik się obrócił
//  direction - kierunek obrotu (F - zgodnie ze wskazówkami zegara, B - przeciwnie)
//  speed - prędkość obrotu (skala od 1-najwolniej do 10-najszybciej)
//opóźnienia, które znajdują się w kodzie służą temu, aby silnik "nadążył" z przełączaniem się

void rotate(int angle, char direction, int speed)
{
  angle = angle/1.8; //skalowanie kąt -> liczba kroków (1 krok = 1.8 stopnia)

  //wybór kierunku
  if (direction == 'F')
  {
    digitalWrite(dirPin, HIGH);
  }
  else if (direction == 'B')
  { 
    digitalWrite(dirPin, LOW);
  }

  delay(1); //opóźnienie, aby silnik zdążył zmienić swój kierunek zanim zacznie się obracać

  //obrót o odpowiedni kąt
  for (int i = 0; i < angle; i++)
  {
    digitalWrite(stepPin, HIGH);
    delayMicroseconds(10000 - 900*speed);  // czas pomiędzy krokami (im mniejszy, tym szybciej)
    digitalWrite(stepPin, LOW);
    delayMicroseconds(1000); //tego nie zmieniać
  }
}

void setup() {
  pinMode(stepPin, OUTPUT); //ustawienie pinu na wyjście
  pinMode(dirPin, OUTPUT); //ustawienie pinu na wyjście
}

void loop() {
  rotate(60, 'F', 3); //angle = 60, direction = wskazówki zegara, prędkość = 3
  rotate(60, 'B', 3); //angle = 60, direction = przeciwnie do wskazówek zegara, prędkość = 3
  delay(100);
}
