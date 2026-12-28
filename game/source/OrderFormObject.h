// The order for an object of the game: where it stands, how it moves at first and how long it stays.
#pragma once

#include "OrderForm.h"

namespace Adept { class Cell; class Entity; }
namespace sr
{
class OrderFormObject : public Adept::OrderFormWithPlacement
{
public:
    OrderFormObject();                                                 // 0x008de430
    // The velocities are as seen from the object. A negative time: the object stays.
    OrderFormObject(const ResourceId& model, Adept::OrderReceipt* receipt, HandlePool pool, IO::Stream* stream, const Matrix4x3* place,
                    void* context, const Vec3& velocity, float velocityLimit, const Vec3& spin, float spinLimit, float lifetime,
                    Callback callback);                                // 0x008de550

    void SetLifetime(float seconds);                                   // 0x008da230
    void SetMovement(Vec3 velocity, Vec3 spin, float velocityLimit, float spinLimit);     // 0x008db4a0
    void SetOrigin(Adept::Entity* origin);                             // 0x008de5f0  the new object goes to the cell of this one

    // The usual callback.
    static bool PlaceObject(Adept::OrderForm* order, Node* object, void* context);        // 0x008de670

    ObjectHandle<Adept::Cell>   m_cell;                                // +0x60  0: the main cell of the world
    ObjectHandle<Adept::Entity> m_origin;                              // +0x64
    Vec3                        m_velocity;                            // +0x68
    Vec3                        m_spin;                                // +0x74
    float                       m_velocityLimit;                       // +0x80  see Collidable::AddVelocity
    float                       m_spinLimit;                           // +0x84
    float                       m_lifetime;                            // +0x88  in seconds, -1: no end
};
}
