// A running effect of the engine: particles, sound, shaking. Only declarations; the class comes when its file is built. The names
// of the functions come from what they do, most types of arguments are not filled in.
#pragma once

#include "Entity.h"

namespace PixelStorm
{
// The game calls it PixelStorm::Event.
class Event : public Adept::Entity
{
public:
    Event(ClassData* classData);                                       // 0x006a9700
    virtual ~Event();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x006a5550
    virtual void SwitchOff();                                          // 0x006aac00
    virtual void StartLoading();                                       // 0x006ab5f0
    virtual void SetTransform(const Matrix4x3& transform);             // 0x006a93f0
    virtual void Vf2C(int unknown);                                    // 0x006a5920
    virtual int  SetState(int state, int unknown);                     // 0x006aa810
    virtual void SaveState(int, int, int, int);                        // 0x006a4ce0
    virtual void Vf4D();                                               // 0x006a5c30
    virtual void Vf4E();                                               // 0x006a65b0
    virtual void Vf4F();                                               // 0x006a6d30
    virtual void Vf50();                                               // 0x006a60f0
    virtual void Vf51();                                               // 0x006a6970
    virtual void Vf52();                                               // 0x006a7140

    void Stop();                                                       // 0x006a4cf0  the effect ends when its particles are gone

    static Adept::EntityClassData* s_class;                            // 0x01941a18

private:
    char m_unknown88[0x230 - 0x88];                                    // +0x88
};

// An effect that somebody wants to stop later. The order for the effect fills it in; until all files of the effect are loaded only
// the order is there. All names are ours.
class EffectReference
{
public:
    class WaitingOrder
    {
    public:
        virtual ~WaitingOrder();
        virtual void Cancel();
    };

    EffectReference() : m_isWaiting(false), m_order(0) {}
    ~EffectReference()
    {
        if (m_isWaiting)
        {
            m_isWaiting = false;
            if (m_order)
            {
                m_order->Cancel();
                m_order = 0;
            }
        }
        else if (Event* effect = m_effect.Get())
        {
            effect->Release();
            m_effect = 0;
        }
    }

    // 0 when it is over or has not begun.
    Event* Get() const;                                                // 0x007ac840
    // Lets it end. With forget the reference is empty after that.
    void Stop(bool forget);                                            // 0x007fb8d0

    bool IsWaiting() const { return m_isWaiting; }
    const ObjectHandle<Event>& GetHandle() const { return m_effect; }

private:
    bool                m_isWaiting;                                   // +0x00
    WaitingOrder*       m_order;                                       // +0x04
    ObjectHandle<Event> m_effect;                                      // +0x08
};
}
