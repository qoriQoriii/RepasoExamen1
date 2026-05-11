#pragma once

using namespace System;
using namespace System::Collections::Generic;
using namespace ModelRobots;

namespace ControllerRobot {


	public ref class BrazoRoboticoController
	{
		
    private:
        static List<BrazoRobotico^>^ ListaBrazosRoboticos = gcnew List<BrazoRobotico^>();



    public:

        //CRUD  brazo robotico
        static int CreateBrazoRobotico(int id, String^ nombre, double price);
        static BrazoRobotico^ ReadBrazoRobotico(int id);
        static int UpdateBrazoRobotico(int id, String^ newNombre, double newPrice);
        static int DeleteBrazoRobotico(int id);

        // Ver listado de brazos roboticos:

        static List<BrazoRobotico^>^ GetAllBrazosRoboticos();




	};
}
