#include<iostream>

void get_temp(float *temperature);
int  main(){

	float temperature;
	char current_unit,unit_destination;

    /*Considering that the user will choose an input (current temperature_unit)
    we will have to set other unit_temperature destination */
	std::cout << "Type current temperature unit: \n(1)Celsius\n(2)Fahrenheit\n(3)Kelvin\n";
	std::cin >> current_unit;

	std::cout << "\nType the temperature unit destination: \n(4)Celsius\n(5)Fahrenheit\n(6)Kelvin\n";
    std::cin >> unit_destination;

    switch(current_unit){

		case '1':
			get_temp(&temperature);
			if(unit_destination == current_unit){

			std::cout << "Error!!!\nCurrent unit can not be equal unit destination";
			}
			else if(unit_destination == '5'){

			temperature = (9*temperature)/5 + 32;

			std::cout << "Temperature in Fahrenheit = " << temperature << "\n";

			}
			else if(unit_destination == '6'){

			temperature = temperature + 273;
	        std::cout << "Temperature in Kelvin = " << temperature << "\n";
			}
		break;
		case '2':
	        get_temp(&temperature);
			if(unit_destination == current_unit){

            std::cout << "Error!!!\nCurrent unit can not be equal unit destination";
            }
            else if(unit_destination == '4'){

            temperature = 5*(temperature-32)/9;

            std::cout << "Temperature in Celsius = " << temperature << "\n";

            }
            else if(unit_destination == '6'){

            temperature = (5*(temperature-32)/9)+273;
            std::cout << "Temperature in Kelvin = " << temperature << "\n";
            }
		break;
		case '3':
			get_temp(&temperature);
			 if(unit_destination == current_unit){

            std::cout << "Error!!!\nCurrent unit can not be equal unit destination";
            }
            else if(unit_destination == '4'){

            temperature = temperature - 273;

            std::cout << "Temperature in Celsius = " << temperature << "\n";

            }
            else if(unit_destination == '5'){

            temperature = (9*(temperature - 273)/5)+32;
            std::cout << "Temperature in Fahrenheit = " << temperature << "\n";
			}
		break;
		default:
		std::cout << "Opção inválida !!!";
	}
}	

  
void get_temp(float *temperature){


	std::cin >> *temperature;
}
