#include "vendor/raylib/raylib.h"
#include <cmath>
class Player
{
private:
    Vector2 position;
    float speed = 240.0F;
    float size = 40.0f;
    Texture2D textura{};

public:
    Player(float x, float y);
    void Update(float deltaTime);
    void Draw();
    void SetSpeed(float newSpeed);
    void LoadSprite(const char* path);
    void UnloadSprite();
};