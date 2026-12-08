#pragma once
#include <raylib.h>


class Edge{
    private:
        int from;
        int to;

        float stiffness;
        float restLength;

        float thickness;
        Color color;

    public:
        Edge(int from, int to) //maybe use Pointer to the array place cuz if it becomes Null we delete it
            : from(from), to(to),
            stiffness(0.06f),
            restLength(100.0f),
            thickness(2.0f),
            color(GRAY)
        {}

        void applyAttraction();
        void draw() const;
};