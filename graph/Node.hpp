#pragma once
#include <raylib.h>

class Node{
    private:
        int id;
        
        Vector2 position;
        Vector2 velocity;
        Vector2 force;

        float mass;
        float charge;

        float radius;
        Color color;

    public:
        Node(int id, Vector2 position): id(id),
            position(position),
            velocity{0, 0},
            force{0,0},
            mass(1.0f),
            charge(1.0f),
            radius(10.0f),
            color(BLUE)
        {}

        void applyforce(Vector2 f);
        void update(float dt);
        void draw();
};

