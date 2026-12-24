// STATUS: MATCH
// DOES: [Effects] Per-frame update of what the player sees and feels of an effect, such as graphics and shaking.
// NAME: PixelStorm::Event::UpdateVisuals
#include <math.h>
#pragma intrinsic(fabs)

struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
};
struct Row { float x, y, z, w; };
struct __declspec(align(16)) Matrix {
    Row x, y, z;
    void Copy(const Matrix&);                        // 00514b80
};
struct Node {
    char pad0[0x90];
    Matrix transform;
    char padC0[0x14];
    unsigned char region;
};
struct Parameters {
    char pad0[0xa8];
    int id, fieldAC, fieldB0;
    float scale;
};
struct Target {
    char pad0[0x84];
    int flags;
    char pad88[0xb4 - 0x88];
    Vec3 position;
};
struct Context {
    int field0, field4;
    Parameters* params;
    Target* target;
    float delta;
};
struct Effect {
    int id;
    Vec3 position;
    int key, field14;
    float scale;
    Effect(int, const Vec3&, int, int, float);        // 006a54c0
};
struct Message;
Message* MakeMessage(const Effect&, int, int);       // 006a9680
void Broadcast(Message*, int);                      // 004efe20
extern int g_receiver;
struct Pair {
    int low, high;
    bool Equals(const Pair&) const;                  // 00447b30
};
extern Pair g_empty;
struct WideString { wchar_t* data; bool IsBlank() const; };
struct Actor {
    char pad0[0x31];
    bool looping;
    bool Step(float, float, float, int, bool);        // 006bdcf0
};
struct ActorHandle { int value; Actor* Resolve(); };
struct Handle { int value; void* Resolve(); };
struct AudioHandle { int value; void* Get(); };
struct Timer { char pad0[0x30]; double now; };
extern Timer* g_timer;
extern const float g_epsilon;

namespace Adept {
struct Entity {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void Stop();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual int vf2D(Context*, int, unsigned);
    virtual int vf2E(int, unsigned);
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void UpdateStatus(bool&, bool&, Parameters*, void*);
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void Prepare();
    virtual void v55();
    virtual int GetStepId(int);
    virtual float GetRate(int);
    virtual void UpdateActor(Parameters*, int);

    char pad04[0x60 - 4];
    Handle owner;
    char pad64[0x78 - 0x64];
    int state;
    int field7C;
    int key;
};
}

namespace PixelStorm {
struct Event : Adept::Entity {
    char pad84[0x128 - 0x84];
    Pair effect;
    char pad130[0x8];
    bool* enabled;
    int field13C;
    WideString sound;
    char pad144[0x164 - 0x144];
    bool useRegions;
    char pad165[2];
    bool started;
    float delay;
    char pad16C[0x20b - 0x16c];
    bool sent;
    ActorHandle* actors;
    int count;
    double startTime;
    AudioHandle audio;

    Node* FirstAncestor();                            // 006a5a70
    Node* SecondAncestor();                           // 006a5ad0
    void Transform();                                 // 006a7550
    void BuildRegion(int, const Matrix&, bool&, bool&); // 006a9ed0
    virtual int vf2D(Context*, int, unsigned);
};

// FUNCTION: 006aa3c0
int Event::vf2D(Context* context, int param, unsigned flags)
{
    if (flags & 0x10) {
        param = vf2E(param, flags);
        flags &= ~0x10;
    }
    Node* first = FirstAncestor();
    Node* second = SecondAncestor();
    Matrix a, b;
    if (first) a.Copy(first->transform);
    if (second) b.Copy(second->transform);
    Prepare();
    Transform();
    param = Adept::Entity::vf2D(context, param, flags);
    if (context->target->flags & 2)
        vf2E(0, ~0x20);
    Parameters* p = context->params;
    if (!sent && p->id && p->scale > 0.0f) {
        sent = true;
        Vec3 position = context->target->position;
        Broadcast(MakeMessage(Effect(p->id, position, key, p->fieldAC, p->scale), 0, 0), g_receiver);
    }

    int current = state;
    switch (current) {
    case 4:
        started = false;
        Stop();
        break;
    case 5:
    case 6: {
        bool active = false, done = false;
        if (useRegions) {
            bool found = false;
            if (first && first->region != 0xff) {
                BuildRegion(0, a, active, done);
                found = true;
            }
            if (second && second->region != 0xff)
                BuildRegion(1, b, active, done);
            else if (!found)
                done = true;
        }
        if (!started) {
            started = true;
            startTime = g_timer->now;
        }
        if (effect.low != g_empty.low || effect.high != g_empty.high) {
            for (int i = 0; i < count; ++i) {
                if (enabled[i]) {
                    UpdateActor(p, i);
                    Actor* actor = actors[i].Resolve();
                    if (actor) {
                        float elapsed = (float)(g_timer->now - startTime);
                        if (fabsf(elapsed) <= g_epsilon)
                            elapsed = 0.0f;
                        int step = GetStepId(i);
                        float rate = GetRate(i);
                        bool playing = current == 5;
                        if (!actor->Step(context->delta, elapsed, rate, step, playing)) {
                            if (actor->looping && !playing)
                                started = false;
                            else
                                done = true;
                        } else if (!actor->looping) {
                            active = true;
                        }
                    } else {
                        done = true;
                    }
                } else {
                    done = true;
                }
            }
        }
        if (!sound.IsBlank()) {
            if (audio.Get() || delay > 0.0f)
                active = true;
            else
                done = true;
        }
        Node* parent = FirstAncestor();
        if (!active && !done && sound.IsBlank() && effect.Equals(g_empty) && !parent)
            done = true;
        void* object = owner.Resolve();
        UpdateStatus(active, done, p, object);
        if (!active && done)
            Stop();
        break;
    }
    }
    return param;
}
}
