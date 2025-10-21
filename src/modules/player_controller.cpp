#include "modules/player_controller.h"



void PlayerController::_bind_methods(){
        ClassDB::bind_method(D_METHOD("set_m_velocity","type"), &PlayerController::set_m_velocity);
        ClassDB::bind_method(D_METHOD("get_m_velocity"), &PlayerController::get_m_velocity);

        ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "m_velocity"), "set_m_velocity","get_m_velocity");
}

void PlayerController::_physics_process(double p_value){

}

void PlayerController::set_m_velocity(const float m_velocity){
    this->m_velocity = m_velocity;
}

float PlayerController::get_m_velocity() const{
    return this->m_velocity;
}

void inputCharacter(Vector2 input){
    
}

PlayerController::PlayerController(){

}


