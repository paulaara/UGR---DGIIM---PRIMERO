


#include <iostream>
# include <cmath> 


using namespace std; 

int main (){
	
	int v [30]; 
	int T; 
	int total_utilizados = 0; 
	int valor; 
	
	
	//Entrada de datos 
	
	cout << "Valor de T: "; 
	cin >> T; 
	
	//Primera lectura
	
	cout << "Valor de vector: "; 
	cin >> valor; 
	
	while (valor != -1 && total_utilizados < 30){
		
		v[total_utilizados] = valor;
		total_utilizados++;  
		
		//Nueva lectura
		cout << "Valor de vector: "; 
		cin >> valor; 
		
	}
	
	
	
	//Cálculos
	int suma = 0; 
	int pos_inicio = 0; 
	int pos_suma = 0;
	bool encontrado = false; 
	
	while (!encontrado && pos_inicio < total_utilizados){
		
		cout << "Hola" << endl; 
		
		int pos_suma = pos_inicio; 
		
		while (suma < T && pos_suma < total_utilizados){
			suma += v[pos_suma]; 
			if (suma == T) encontrado = true; 
			else pos_suma++; 
			
			cout << "ALOOO"<< endl;
			
		}
		
		if (!encontrado){
			pos_inicio ++; 
			suma = 0; 
		}
		
	}

	if (encontrado) 
		cout << pos_inicio; 
	else cout << "-1";
	 
	
	
	return 0; 
	
	
	
	
}

//EJERCICIO 3
public: 
	
	SecuenciaADN SecuenciaConsenso (){
		
		SecuenciaADN salida; 
		
		//Se añade el nucleotido que mas se repite de la columna i 
		
		for (int f = 0; f < total_secuencias; f++){
			
			salida.Aniade (MasRepetidoColumna (f)); 
			
		}
		
		return salida;
		
	}
	
	bool MismoConsenso (TablaSecuenciasADN compara){
		
		bool salida; 
		
		SecuenciaADN tabla_consenso = SecuenciaConsenso (); 
		SecuenciaADN compara_consenso = compara.SecuenciaConsenso (); 
		
		salida = tabla_consenco.IgualSec (compara_consenso); 
		
		return salida; 
	}
	
	
	SeceunciaADN SecuenciaInconexa //KHE?!
	
	
	
private: 

	char MasRepetidoColumna (int indice){
		
		int cont_A = 0; 
		int cont_T = 0;
		int cont_G = 0; 
		int cont_C = 0;
		char devuelve; 
		
		for (int i = 0; i < total_secuencias; i++){
			
			char nuc = [i][indice]; 
			
			switch (nuc){
				
				case 'A': 
					cont_A++; 
					break;
				
				case 'T': 
					cont_T++; 
					break; 
			
				case 'G': 
					cont_G++;
					break;
					
				case 'C':
					cont_C++; 
					break;
			
			}
		}
		
		
		int contador [4] = {cont_A, cont_T, cont_G, cont_C}; 
		
		//Busco mayor
		
		int mayor = cont_A; 
			
		for (int i = 1; i < 4; i++){
			
			if (mayor < contador[i])
				mayor = contador[i]; 
			
		}
		
		return mayor;
		
	}
		
		
		
		
		
		
//Método publico SecuenciaADN 


public: 
	
	bool IgualSec (SecuenciaADN compara){
		
		int pos = 0;
		bool iguales = true; 
		
		int long_compara = compara.Lonitud(); 
		
		if (long_compara == longitud){
			
			while (pos < longitd && iguales){
				
				if (compara.Elemento (pos) != secuencia[pos])
					iguales = false; 
				else pos++; 
				
			}
			
		else iguales = false; 
			
		return iguales
	}
	
	
	
	
		
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
