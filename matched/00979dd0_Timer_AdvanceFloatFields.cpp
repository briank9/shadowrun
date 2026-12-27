// STATUS: 98.1% Camera update, same size. The two blend flags are one local struct { bool pos, angles; } (pos stays in bl), so blendAngles no longer shares a dword with lookAt: lookAt and eye now sit where the original has them. Left: the original keeps blendAngles in a 4-byte slot just below aim (aim and the slot after it are 4 bytes off), one add with swapped registers in the orbit case, a.x loaded too early in one inlined point transform
// DOES: [Camera] Updates a scripted camera each frame: advances its value tracks, works out position and look-at target from objects, offsets or an animation, blends the angles and writes the camera transform.
// NAME: Camera_Update
// The return at 0097ae48 is followed by alignment and a 5-entry jump table at 0097ae4c.
// Together these occupy 4240 bytes, including the 4217 bytes in big.tsv.
// Camera animation. Advance the tracks, resolve position and target, then
// update the orientation and write the camera's world transform.
extern const float g_zero,g_one;
struct Clock { char pad[0x40]; double delta; };
extern Clock* g_clock;                                           // 0126deec

struct Vec3 {
    float x,y,z;
    Vec3() {}
    Vec3(float a,float b,float c) : x(a),y(b),z(c) {}
    Vec3(const Vec3& v) : x(v.x),y(v.y),z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(g_zero,g_zero,g_zero); return v; }
    bool operator==(const Vec3& v) const { return x==v.x && y==v.y && z==v.z; }
    bool Near(const Vec3&,const Vec3&) const;                   // 004a8f40
    void Lerp(const Vec3& a,const Vec3& b,float t) {
        float s = g_one - t;
        x = a.x*s + b.x*t;
        y = a.y*s + b.y*t;
        z = a.z*s + b.z*t;
    }
};
inline Vec3 operator-(const Vec3& a,const Vec3& b) { return Vec3(a.x-b.x,a.y-b.y,a.z-b.z); }
inline Vec3 operator+(Vec3 a,Vec3 b) { return Vec3(a.x+b.x,a.y+b.y,a.z+b.z); }
struct __declspec(align(16)) Quat { float x,y,z,w; };
struct Mat3;
struct Euler {
    float x,y,z;
    Euler() {}
    Euler(float x,float y,float z) : x(x),y(y),z(z) {}
    Euler(const Euler& v) : x(v.x),y(v.y),z(v.z) {}
    static const Euler& Zero() { static Euler e(g_zero,g_zero,g_zero); return e; }
    void FromMatrix(const Mat3&);                              // 005cd520
    void FromQuat(const Quat&);                                // 008da960
    void Wrap();                                               // 007c0900
    void LerpWrapped(const Euler&,const Euler&,float);          // 006fc300
};
struct Polar {
    float pitch,yaw,distance;
    void FromVector(const Vec3&);                              // 00598270
};
int FloatNear(float,float,float);                              // 0047c460
inline float Abs(float f) {
    int i = *(int*)&f & 0x7fffffff;
    return *(float*)&i;
}

struct Mat3 {
    Vec3 a,b,c;
    void SetEuler(const Euler&);                               // 004f11a0
    void Identity(float zero,float one) {
        a = Vec3(one,zero,zero);
        b = Vec3(zero,one,zero);
        c = Vec3(zero,zero,one);
    }
    __forceinline void Rotate(const Vec3& v,Vec3& out) const {
        out.x = b.x*v.y+a.x*v.x+c.x*v.z;
        out.y = b.y*v.y+a.y*v.x+c.y*v.z;
        out.z = b.z*v.y+a.z*v.x+c.z*v.z;
    }
};
struct Transform : Mat3 {
    Vec3 pos;
    Transform() {}
    Transform& SetRotation(const Euler&);                       // 00505d70
    __forceinline void Apply(Vec3& out, const Vec3& v) const {
        float y = v.y, x = v.x, z = v.z;
        out.x = b.x*y+a.x*x+c.x*z+pos.x;
        out.y = a.y*x+b.y*y+c.y*z+pos.y;
        out.z = a.z*x+b.z*y+c.z*z+pos.z;
    }
    __forceinline void Translate(Vec3& out, const Vec3& v) const {
        const Vec3 base = pos;
        out.x = v.x+base.x;
        out.y = v.y+base.y;
        out.z = v.z+base.z;
    }
    __forceinline void Place(Vec3& out, const Vec3& v) const {
        float X = b.x*v.y+a.x*v.x+c.x*v.z+pos.x;
        float Y = a.y*v.x+b.y*v.y+c.y*v.z+pos.y;
        float Z = a.z*v.x+b.z*v.y+c.z*v.z+pos.z;
        out.x = X; out.y = Y; out.z = Z;
    }
    __forceinline Vec3 Point(const Vec3& v) const {
        return Vec3(b.x*v.y+a.x*v.x+c.x*v.z+pos.x,
                    a.y*v.x+b.y*v.y+c.y*v.z+pos.y,
                    a.z*v.x+b.z*v.y+c.z*v.z+pos.z);
    }
};
struct Object;
struct Vtable {
    void* other[0x124/4];
    const Transform& (__thiscall* World)(Object*,int);
};
struct Object {
    Vtable* vt;
    __forceinline const Transform& World() { return vt->World(this,0); }
};
struct ObjectRef {
    unsigned handle;
    Object* Get();                                             // 004dbf00
};
struct Animation {
    void GetTransform(Vec3&,Quat&);                            // 008b2e70
    __forceinline void Sample(Vec3& position,Euler& angles) {
        Vec3 p;
        Quat q;
        GetTransform(p,q);
        angles.FromQuat(q);
        position = p;
    }
    void Advance(float,bool);                                  // 008b3370
};
struct AnimRef {
    unsigned handle;
    Animation* Get();                                          // 00978f00
};

template<class T> struct Track {
    bool dirty;
    float time,duration;
    T value,from,to;
    int curve[6];
    __forceinline void Advance(float dt) {
        if (time < duration) {
            time += dt;
            dirty = true;
        }
    }
    bool Done() const { return time >= duration; }
    void Update();                                             // 00bc8190, 00bc8110
    __forceinline const T& Get() { if (dirty) Update(); return value; }
    const T& Offset();                                         // 00978850
};

struct Camera {
    int positionMode,targetMode;
    ObjectRef positionObject,targetObject;
    AnimRef animation;
    char pad14[0x10];
    Vec3 velocity;
    bool orbit;
    Vec3 lastTarget,lastPosition;
    Track<Vec3> position,target,offset,targetOffset;
    int pad16c;
    Transform world;
    Track<Vec3> track1a0,track1e8;
    bool overrideX,overrideY,overrideZ;
    Track<float> angleX,angleY,angleZ,track2c4;
    int pad2f4;
    Track<float> track2f8;
    bool smooth,wrap,positionLocal,targetLocal;
    int pad32c;
    bool active;
    void SetTransform(const Transform&);                      // 009788d0
    void AdvanceFloatFields();
};

inline __declspec(noinline) bool Vec3::Near(const Vec3& o,const Vec3& tol) const {
    return Abs(x-o.x) <= tol.x && Abs(y-o.y) <= tol.y && Abs(z-o.z) <= tol.z;
}
// FUNCTION: 00979dd0
void Camera::AdvanceFloatFields()
{
    if (!active) return;
    float dt = (float)g_clock->delta;
    offset.Advance(dt);
    targetOffset.Advance(dt);
    angleX.Advance(dt);
    angleY.Advance(dt);
    angleZ.Advance(dt);
    track2c4.Advance(dt);
    track2f8.Advance(dt);
    position.Advance(dt);
    target.Advance(dt);
    track1a0.Advance(dt);
    track1e8.Advance(dt);

    __declspec(align(16)) Transform output;
    Vec3 eye = Vec3::Zero();
    Euler angles = Euler::Zero();
    switch (positionMode) {
    case 1: {
        Object* obj = positionObject.Get();
        if (!obj) {
        eye.x = lastPosition.x;
        eye.y = lastPosition.y;
        eye.z = lastPosition.z;
        }
        else {
            const Vec3& v = offset.Offset();
            const Transform& m = obj->World();
            if (positionLocal) m.Apply(eye,v);
            else m.Translate(eye,v);
        }
        break;
    }
    case 2: {
        Object* obj = positionObject.Get();
        if (!obj) {
        eye.x = lastPosition.x;
        eye.y = lastPosition.y;
        eye.z = lastPosition.z;
        }
        else if (offset.Done() && orbit) {
            // Rotate the saved offset around the previous target.
            Vec3 difference = lastPosition - lastTarget;
            Euler step(velocity.y*dt,velocity.x*dt,velocity.z*dt);
            Vec3 delta = difference;
            output.SetRotation(step).Rotate(delta,difference);
            const Vec3& at = lastTarget;
            eye.x = difference.x+at.x;
            eye.y = difference.y+at.y;
            eye.z = difference.z+at.z;
            lastPosition = eye;
        } else {
            const Vec3& v = offset.Offset();
            const Transform& m = obj->World();
            if (positionLocal) m.Place(eye,v);
            else m.Translate(eye,v);
            if (offset.Done() && !orbit) {
                orbit = true;
                lastPosition = eye;
            }
        }
        break;
    }
    case 0:
    case 4:
        eye = position.Get();
        break;
    }
    Vec3 aim = Vec3::Zero();
    bool lookAt = false;
    switch (targetMode) {
    case 1: {
        Object* obj = targetObject.Get();
        if (!obj) aim = lastTarget;
        else {
            const Vec3& v = targetOffset.Get();
            const Transform& m = obj->World();
            if (targetLocal) m.Apply(aim,v);
            else m.Translate(aim,v);
            lookAt = true;
        }
        break;
    }
    case 4:
        lookAt = true;
    case 5:
        aim = target.Get();
        lookAt = true;
        break;
    }
    if (positionMode == 3) {
        Animation* anim = animation.Get();
        Vec3 previous = world.pos;
        Euler prior;
        prior.FromMatrix(world);
        prior.Wrap();
        struct { bool pos, angles; } blend = { false, false };
        {
        Vec3 current;
        Quat q2;
        if (smooth) {
            anim->Sample(eye,angles);
            blend.pos = true;
            blend.angles = true;
            if (eye.Near(previous,Vec3(0.01f,0.01f,0.01f))) blend.pos = false;
            if (Abs(angles.y-prior.y) <= 0.01f && Abs(angles.x-prior.x) <= 0.01f &&
                FloatNear(angles.z,prior.z,0.01f))
                blend.angles = false;
        }
        anim->Advance(dt,wrap);
        anim->GetTransform(current,q2);
        angles.FromQuat(q2);
        eye = current;
        }
        if (blend.pos) eye.Lerp(eye,previous,0.95f);
        if (blend.angles) {
            Euler now = angles;
            angles.LerpWrapped(now,prior,0.95f);
        }
    } else if (targetMode == 0) {
        angles.FromMatrix(world);
    }
    if (lookAt) {
        if (aim == eye) angles.FromMatrix(world);
        else {
            Polar direction;
            direction.FromVector(aim-eye);
            angles.y = direction.yaw;
            angles.x = -direction.pitch;
            angles.z = 0.0f;
        }
    }
    if (targetMode == 5 && target.Done()) targetMode = 0;
    if (overrideX) angles.x = angleX.Get();
    if (overrideY) angles.y = angleY.Get();
    if (overrideZ) angles.z = angleZ.Get();
    lastPosition.x = eye.x; lastPosition.y = eye.y; lastPosition.z = eye.z;
    lastTarget = aim;
    output.Identity(g_zero,g_one);
    output.SetEuler(angles);
    output.pos.x = eye.x; output.pos.y = eye.y; output.pos.z = eye.z;
    SetTransform(output);
}
