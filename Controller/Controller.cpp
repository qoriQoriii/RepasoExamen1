#include "pch.h"

#include "Controller.h"

int ControllerRobot::BrazoRoboticoController::CreateBrazoRobotico(int id, String^ nombre, double price)
{
    

    return 0;
}

BrazoRobotico^ ControllerRobot::BrazoRoboticoController::ReadBrazoRobotico(int id)
{
    for (int i = 0; i < ListaBrazosRoboticos->Count ; i++)
    {
        if (id == ListaBrazosRoboticos[i]->id) {

            return  ListaBrazosRoboticos[i];
        }
    }
    return nullptr;
}

int ControllerRobot::BrazoRoboticoController::UpdateBrazoRobotico(int id, String^ newNombre, double newPrice)
{
    return 0;
}

int ControllerRobot::BrazoRoboticoController::DeleteBrazoRobotico(int id)
{
    return 0;
}

List<BrazoRobotico^>^ ControllerRobot::BrazoRoboticoController::GetAllBrazosRoboticos()
{
    throw gcnew System::NotImplementedException();
    // TODO: Insertar una instrucción "return" aquí
}
