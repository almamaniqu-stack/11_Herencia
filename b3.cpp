#include <iostream>
using namespace std;

class vehiculo{
	protected:
		string identificador, placa, marca, estado;
		int contEstado, D[3];
	public:
		vehiculo(){
			identificador = "00000000000000000";
			placa = "000000";
			marca = "Vacio";
			estado = "No disponible";
			contEstado = 13;
			D[0] = 10;
			D[1] = 1;
			D[2] = 2;
		}
		void ConsultarDatos();
		string getIdentificador();
		string getPlaca();
		string getMarca();
		void setIdentificador(string IDN);
		void setPlaca(string P);
		void setMarca(string M);
		string Disponibilidad();
		void ListaVehiculosDisponibles();
		void Reservar(string r);
		void CancelarReserva(string R);
};

void vehiculo :: ConsultarDatos(){
	cout << "Codigo de Identificacion: " << identificador << endl;
	cout << "Numero de placa: " << placa << endl;
	cout << "Marca del vehiculo: " << marca << endl;
	cout << "Estado de reserva: " << estado << endl; 
	cout << "------------------------------------------------\n";
} 

string vehiculo :: getIdentificador(){
	return identificador;
}

string vehiculo :: getPlaca(){
	return placa;
}

string vehiculo :: getMarca(){
	return marca;
}

void vehiculo :: setIdentificador(string IDN){
	identificador = IDN;
}

void vehiculo :: setPlaca(string P){
	placa = P;
}

void vehiculo :: setMarca(string M){
	marca = M;
}

string vehiculo :: Disponibilidad(){
	if(D[0] <= 0 || D[1] <= 0 || D[2] <= 0){
		estado = "No Disponible";
		return estado;
	}
	estado = "Disponible";
	return estado;
}

void vehiculo :: ListaVehiculosDisponibles(){
	if(contEstado >= 0){
		cout << "Vehiculos de la flota: " << contEstado << endl;
		cout << "Carros: " << D[0] << endl;
		cout << "Helicopteros: " << D[1] << endl;
		cout << "Lanchas: " << D[2] << endl;
		cout << "------------------------------------------------\n";
	}else{
		cout << "-----------------------------------------------------------------\n";
		cout << "No hay vehiculos disponibles. Reserve uno o salga del sistema." << endl;
		cout << "-----------------------------------------------------------------\n";
	}
}
 
void vehiculo :: Reservar(string r){
	if(D[0] > 0 && r == "Terrestre"){
		contEstado--;
		D[0]--;
		cout << "Reservado. Vehiculo terrestre." << endl;
		cout << "------------------------------------------------\n";
		estado = "Disponible";
	}else if(D[1] > 0 && r == "Aereo"){
		contEstado--;
		D[1]--;
		cout << "Reservado. Vehiculo aereo." << endl; 
		cout << "------------------------------------------------\n";
		estado = "Disponible";
	}else if(D[2] > 0 && r == "Maritimo"){
		contEstado--;
		D[2]--;
		cout << "Reservado. Vehiculo maritimo." << endl;
		cout << "------------------------------------------------\n"; 
		estado = "Disponible";
	}else{
		cout << "------------------------------------------------\n";
		cout << "No hay reservas disponibles." << endl;
		cout << "------------------------------------------------\n";
	}
}
void vehiculo :: CancelarReserva(string R){
	if(R == "Terrestre"){
		contEstado++;
		D[0]++;
		cout << "Reserva cancelada" << endl;
		cout << "------------------------------------------------\n";
		estado = "No Disponible";
	}else if (R == "Aereo"){
		contEstado++;
		D[1]++;
		cout << "Reserva cancelada" << endl;
		cout << "------------------------------------------------\n";
		estado = "No Disponible";
	}else if(R == "Maritimo"){
		contEstado++;
		D[3]++;
		cout << "Reserva cancelada" << endl;
		cout << "------------------------------------------------\n";
		estado = "No Disponible";
	}else{
		cout << "----------------------------------------------------------------\n";
		cout << "No se encontraron resultados. Vuelva a escribir su respuesta." << endl;
		cout << "----------------------------------------------------------------\n";
	}
}

class Terrestre : public vehiculo{
	private:
		float velocidad;
		string tipo, combustible, transmision;
		int ruedas, puertas;
	public:
		Terrestre() : vehiculo(){
			velocidad = 0.00;
			tipo = "Ninguno";
			combustible = "Ninguno";
			transmision = "Ninguno";
			ruedas = 0;
			puertas = 0;
		}
		void Consul1();
		void setVelocidad(float v);
		void setTipo(string t);
		void setCombustible(string com);
		void setTransmision(string trans);
		void setRuedas(int ru);
		void setPuertas(int pu);
		float getVelocidad();
		string getTipo();
		string getCombustible();
		string getTransmision();
		int getRuedas();
		int getPuertas();
};

void Terrestre :: Consul1(){
	cout << "Codigo de identificacion: " << identificador << endl;
	cout << "Numero de placa: " << placa << endl;
	cout << "Marca del vehiculo: " << marca << endl;
	cout << "Estado de reserva: " << estado << endl; 
	cout << "Velocidad promedio del vehiculo: " << velocidad << endl;
	cout << "Tipo de vehiculo: " << tipo << endl; 
	cout << "Tipo de combustible: " << combustible << endl; 
	cout << "Tipo de transmision: " << transmision << endl; 
	cout << "Numero de ruedas: " << ruedas << endl; 
	cout << "Numero de puertas: " << puertas << endl;  
	cout << "------------------------------------------------\n";
}

void Terrestre :: setVelocidad(float v){
	velocidad = v;
}

void Terrestre :: setTipo(string t){
	tipo = t;
}

void Terrestre :: setCombustible(string com){
	combustible = com;
}

void Terrestre :: setTransmision(string trans){
	transmision = trans;
}

void Terrestre :: setRuedas(int ru){
	ruedas = ru;
}

void Terrestre :: setPuertas(int pu){
	puertas = pu;
}

float Terrestre :: getVelocidad(){
	return velocidad;
}

string Terrestre :: getTipo(){
	return tipo;
}

string Terrestre :: getCombustible(){
	return combustible;
}

string Terrestre :: getTransmision(){
	return transmision;
}

int Terrestre :: getRuedas(){
	return ruedas;
}
int Terrestre :: getPuertas(){
	return puertas;
}

struct VehiculoTerrestreCaracteristicas{
	float velocidad;
	string tipo, combustible, transmision, identificador, placa, marca;
	int ruedas, puertas;
};

int main(){
	Terrestre v1;
	int c = 0, op; 
	struct VehiculoTerrestreCaracteristicas veh1;
	string vt;
	cout << "------------------------------------------------\n";
	cout << "	 SISTEMA_VEHICULOS_TERRESTRES\n";
	cout << "------------------------------------------------\n";
	cout << "1. Registrar Vehiculos" << endl;
	cout << "2. Listar Vehiculos Disponibles" << endl;
	cout << "3. Consultar Vehiculos Terrestres" << endl;
	cout << "4. Reservar un Vehiculo" << endl;
	cout << "5. Cancelar una Reserva" << endl;
	cout << "6. Mostrar Estado de la Flota" << endl;
	cout << "7. Salir del Sistema" << endl;
	cout << "------------------------------------------------\n";
	cout << "RECUERDA RESERVAR UN VEHICULO.\n";
	cout << "------------------------------------------------\n";
	do{
		cout << "Elija una opcion: "; cin >> op;
		cout << "------------------------------------------------\n";
		switch(op){
			case 1: 
				cout << "	Identificador del vehiculo: "; cin >> veh1.identificador; v1.setIdentificador(veh1.identificador);
				cout << "	Placa del vehiculo: "; cin >> veh1.placa; v1.setPlaca(veh1.placa);
				cout << "	Marca del vehiculo: "; cin >> veh1.marca; v1.setMarca(veh1.marca);
				cout << "	Velocidad (m/s) del vehiculo: "; cin >> veh1.velocidad; v1.setVelocidad(veh1.velocidad);
				cout << "	Tipo de vehiculo terrestre: "; cin >> veh1.tipo; v1.setTipo(veh1.tipo);
				cout << "	Tipo de combustible: "; cin >> veh1.combustible; v1.setCombustible(veh1.combustible);
				cout << "	Tipo de transmision (manual || automatica): "; cin >> veh1.transmision; v1.setTransmision(veh1.transmision);
				cout << "	Numero de ruedas del vehiculo: "; cin >> veh1.ruedas; v1.setRuedas(veh1.ruedas);
				cout << "	Numero de puertas del vehiculo: "; cin >> veh1.puertas; v1.setPuertas(veh1.puertas);
				cout << "------------------------------------------------------------------------------\n";
				v1.Consul1();
				break;
			case 2:
				v1.ListaVehiculosDisponibles(); cout << "-----------------------------------------\n"; break;
			case 3:
				v1.Consul1(); cout << "-----------------------------------------\n"; break;
			case 4:
				cout << "	Elige un vehiculo a reservar: "; cin >> vt; 
				cout << "------------------------------------------\n"; v1.Reservar(vt); break;
			case 5:
				cout << "	vehiculo a no reservar: "; cin >> vt; 
				cout << "------------------------------------------\n"; v1.CancelarReserva(vt); break;
			case 6: 
				cout << "Vehiculo " << v1.Disponibilidad() << endl; cout << "------------------------------------------\n"; break;
			case 7: 
				c = 1;
			default:
				c = 1; 
		}
	}while(c != 1);
	return 0;
}
