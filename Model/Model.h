#pragma once

using namespace System;

namespace ModelRobots {
	public ref class BrazoRobotico
	{
		public:
            property int id;
            property String^ nombre;
            property double valor;
        public:
            BrazoRobotico() {};
            BrazoRobotico(int ID, String^ nombre, double valor) {
                    this->nombre = nombre;
                    this->valor = valor;
                    this->id = ID;
                        }


	};
}
