#pragma once
#include "GameObject.h"
#include "GameExceptions.h"
#include "Constants.h"
#include <raylib.h>
#include "Bullet.h"

class Enemy : public GameObject {
private:
    int width, height;
    int speed;
    int direction;
    Texture2D textures[2];
    Bullet bullets[MaxBullets];
    Sound shootSound;

    void LoadSoundSafe(Sound& sound, const string& filename);

public:
    Enemy(float x, float y);
    ~Enemy();

    void Update() override;
    void Update(float playerX);
    void Draw() override;
    void Shoot();
    void Respawn();
    Bullet* GetBullets();
};