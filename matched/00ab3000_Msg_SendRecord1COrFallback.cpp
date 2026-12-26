// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Changes a value of the motion of a rigid body by a vector: while the world is locked it puts order number 28 with the vector into the waiting list of the world, otherwise it wakes the body and calls virtual function 13 of the motion object.
struct Vec3 { float x, y, z; };
struct Object;
struct Command {
    unsigned char type;
    Object* target;
    Vec3 value;
};
struct Queue {
    char pad[0x80];
    int enabled;
    void send(const Command&);
};
struct Motion {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18();
    virtual void apply(const Vec3&);
};
struct Object {
    char pad[8];
    Queue* queue;
    char pad2[0x94];
    Motion motion;
    void activate();
    void sendRecord1C(const Vec3&);
};

// FUNCTION: 00ab3000
void Object::sendRecord1C(const Vec3& v) {
    if (queue && queue->enabled) {
        Command cmd;
        cmd.type = 0x1C;
        cmd.target = this;
        cmd.value.x = v.x;
        cmd.value.y = v.y;
        cmd.value.z = v.z;
        queue->send(cmd);
    } else {
        activate();
        motion.apply(v);
    }
}
