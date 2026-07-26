#pragma once
#include "GameObject.h"
#include "Bullet.h"
#include <raylib.h>
#include <random>
#include "Constants.h"

class Jet : public GameObject {
private:
    float speed = 3.0f;
    Bullet bullets[MaxJetBullets];

public:
    Jet(float x, float y);
    ~Jet();

    void Update() override;
    void Draw() override;
    void DropBullets();
    Bullet* GetBullets();
};