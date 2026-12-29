// The camera of a player. The name of the class comes from the exe. Only what the files here use.
#pragma once

namespace sr
{
class Biped;

class CameraManager
{
public:
    // The character that the camera follows, or another one when that is gone.
    Biped* GetWatched();                                               // 0x008f6910
};
}
