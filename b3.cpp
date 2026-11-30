#include <iostream>
using namespace std;

class vehiculo{
	protected:
		string identificador, placa, marca, estado, datotipo;
		int contEstado, D[3], C[3] = {10, 1, 2};
	public:
		vehiculo(){
			identificador = "00000000000000000";
			placa = "000-000";
			marca = "<<<|||>>>";
			estado = "Disponible";
			datotipo = "Ninguno";
			contEstado = 13;
			D[0] = 10;
			D[1] = 1;
			D[2] = 2;
		}
		void ConsultarDatos();
		string getDatoBase();
		string getIdentificador();
		string getPlaca();
		string getMarca();
		void setDatoBase(string clase);
		void setIdentificador(string IDN);
		void setPlaca(string P);
		void setMarca(string M);
		string Disponibilidad();
		void ListaVehiculosDisponibles();
		void Reservar(string r, string I);
		void CancelarReserva(string R, string id);
};

void vehiculo :: ConsultarDatos(){
	cout << "Codigo de Identificacion: " << identificador << endl;
	cout << "Numero de placa: " << placa << endl;
	cout << "Marca del vehiculo: " << marca << endl;
	cout << "Estado de reserva: " << estado << endl;
	cout << "Modelo base: " << datotipo << endl; 
	cout << "------------------------------------------------\n";
} 

string vehiculo :: getDatoBase(){
	return datotipo;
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

void vehiculo :: setDatoBase(string clase){
	datotipo = clase;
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
		cout << "Vehiculos de la flota: " << contEstado << endl << endl;
		cout << "Carros actuales: " << D[0] << endl;
		cout << "Carros ocupados: " << C[0] - D[0] << endl << endl;
		cout << "Helicopteros actuales: " << D[1] << endl;
		cout << "Helicopteros ocupados: " << C[1] - D[1] << endl << endl;
		cout << "Lanchas actuales: " << D[2] << endl;
		cout << "Lanchas ocupadas: " << C[2] - D[2] << endl;
		cout << "------------------------------------------------\n";
	}else{
		cout << "-----------------------------------------------------------------\n";
		cout << "No hay vehiculos disponibles. Continue o salga del sistema." << endl;
		cout << "-----------------------------------------------------------------\n";
	}
}
 
void vehiculo :: Reservar(string r, string I){
	if(D[0] > 0 && r == datotipo && I == identificador && estado == "Disponible"){
		contEstado--;
		D[0]--;
		cout << "Reservado. Vehiculo terrestre." << endl;
		cout << "------------------------------------------------\n";
		estado = "Ocupado";
	}else if(D[1] > 0 && r == datotipo && I == identificador && estado == "Disponible"){
		contEstado--;
		D[1]--;
		cout << "Reservado. Vehiculo aereo." << endl; 
		cout << "------------------------------------------------\n";
		estado = "Ocupado";
	}else if(D[2] > 0 && r == datotipo && I == identificador && estado == "Disponible"){
		contEstado--;
		D[2]--;
		cout << "Reservado. Vehiculo maritimo." << endl;
		cout << "------------------------------------------------\n"; 
		estado = "Ocupado";
	}else{
		cout << "------------------------------------------------\n";
		cout << "No hay reservas disponibles." << endl;
		cout << "------------------------------------------------\n";
	}
}
void vehiculo :: CancelarReserva(string R, string id){
	if(R == datotipo && id == identificador && estado == "Ocupado"){
		contEstado++;
		D[0]++;
		cout << "Reserva cancelada" << endl;
		cout << "------------------------------------------------\n";
		estado = "Disponible";
	}else if (R == datotipo && id == identificador && estado == "Ocupado"){
		contEstado++;
		D[1]++;
		cout << "Reserva cancelada" << endl;
		cout << "------------------------------------------------\n";
		estado = "Disponible";
	}else if(R == datotipo && id == identificador && estado == "Ocupado"){
		contEstado++;
		D[3]++;
		cout << "Reserva cancelada" << endl;
		cout << "------------------------------------------------\n";
		estado = "Disponible";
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
	cout << "Modelo base: " << datotipo << endl; 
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
	string tipo, combustible, transmision, identificador, placa, marca, tipobase;
	int ruedas, puertas;
};

int main(){
	Terrestre v[13];
	int c = 0, op; 
	struct VehiculoTerrestreCaracteristicas veh;
	string vt;
	do{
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
		cout << "------------------------------------------------\n";
		cout << "Elija una opcion: "; cin >> op;
		cout << "------------------------------------------------\n";
		switch(op){
			case 1: 
				cout << "	Modelo base del vehiculo: "; cin >> veh.tipobase; v[0].setDatoBase(veh.tipobase);
				cout << "	Identificador del vehiculo: "; cin >> veh.identificador; v[0].setIdentificador(veh.identificador);
				cout << "	Placa del vehiculo: "; cin >> veh.placa; v[0].setPlaca(veh.placa);
				cout << "	Marca del vehiculo: "; cin >> veh.marca; v[0].setMarca(veh.marca);
				cout << "	Velocidad (m/s) del vehiculo: "; cin >> veh.velocidad; v[0].setVelocidad(veh.velocidad);
				cout << "	Tipo de vehiculo terrestre: "; cin >> veh.tipo; v[0].setTipo(veh.tipo);
				cout << "	Tipo de combustible: "; cin >> veh.combustible; v[0].setCombustible(veh.combustible);
				cout << "	Tipo de transmision (manual || automatica): "; cin >> veh.transmision; v[0].setTransmision(veh.transmision);
				cout << "	Numero de ruedas del vehiculo: "; cin >> veh.ruedas; v[0].setRuedas(veh.ruedas);
				cout << "	Numero de puertas del vehiculo: "; cin >> veh.puertas; v[0].setPuertas(veh.puertas);
				cout << "------------------------------------------------------------------------------\n";
				v[0].Consul1();
				break;
			case 2:
				v[0].ListaVehiculosDisponibles(); cout << "-----------------------------------------\n"; break;
			case 3:
				v[0].Consul1(); cout << "-----------------------------------------\n"; break;
			case 4:
				cout << "	Elige un vehiculo a reservar: "; cin >> vt;
				cout << "	Identificador: "; cin >> veh.identificador; 
				cout << "------------------------------------------\n"; v[0].Reservar(vt, veh.identificador); break;
			case 5:
				cout << "	Vehiculo a no reservar: "; cin >> vt; 
				cout << "	Identificador: "; cin >> veh.identificador; 
				cout << "------------------------------------------\n"; v[0].CancelarReserva(vt, veh.identificador); break;
			case 6: 
				cout << "Vehiculo " << v[0].Disponibilidad() << endl; cout << "------------------------------------------\n"; break;
			case 7: 
				c = 1; break;
			default:
				cout << "Opcion inexistente. Elija otra." << endl; cout << "--------------------------------------------\n"; 
		}
	}while(c != 1);
	return 0;
}
