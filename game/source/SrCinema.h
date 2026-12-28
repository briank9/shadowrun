// The cut scenes of the game, with their cameras. Only what the script actions use.
#pragma once

#include "AdeptCinema.h"
#include "GameMath.h"

namespace sr
{
// A way for a camera, from a file.
class CameraPath : public Node
{
public:
    static NodeClassData* s_class;                                     // 0x01959e08
};

// One camera of a cut scene.
class CameraShot
{
public:
    // How a movement speeds up and slows down; only two of them are used here.
    enum Easing { kEasingNone = 0, kEasingSmooth = 2 };

    void SetPlace(const Matrix4x3& place);                             // 0x00979ac0
    void MoveTo(const Vec3& point, float duration, int easing);        // 0x00979930
    void TurnTo(const Vec3& point, float duration, int easing);        // 0x009799b0
    void LookAt(Adept::Receiver* object);                              // 0x00978aa0  follows the object with the view
    // The names of the two switches are not known.
    void StartPath(CameraPath* path, bool unknown1, bool unknown2);    // 0x00979770
    // The angle is in degrees.
    void ChangeFieldOfView(float angle, float duration, int easing);   // 0x00978ad0
};

class srCinema : public Adept::Cinema
{
public:
    // The camera with the name, which is made at the first use.
    CameraShot* GetShot(const SharedWString& name);                    // 0x008b1fb0
    // The scene is shown through the camera; the human players cannot act then and see no HUD.
    void StartShot(CameraShot* shot);                                  // 0x008b0d90
    void EndShot();                                                    // 0x008b0fd0
};
}
