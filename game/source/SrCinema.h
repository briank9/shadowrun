// The cut scenes of the game, with their cameras. Only what the script actions use.
#pragma once

#include "AdeptCinema.h"
#include "CameraPath.h"
#include "CameraShot.h"

namespace sr
{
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
