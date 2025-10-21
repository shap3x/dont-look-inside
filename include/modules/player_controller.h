#pragma once

#include <godot_cpp/classes/character_body2d.hpp>

using namespace godot;

class PlayerController : public CharacterBody2D{
    GDCLASS(PlayerController, CharacterBody2D);

    float m_velocity = 100.0;

    protected:
        static void _bind_methods();

    public:
        virtual void _physics_process(double p_value);
        
        void inputCharacter(Vector2 input);
        void set_m_velocity(const float m_velocity);
        float get_m_velocity() const;

    PlayerController();
};