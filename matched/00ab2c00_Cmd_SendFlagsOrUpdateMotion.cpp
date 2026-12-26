// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Changes the kind of motion of a body, or keeps the order for later while the world is locked.
// NAME: hkRigidBody_setMotionType
struct Object;
struct Command {
    char type;
    Object* target;
    char a, b, c;
};
struct Queue {
    char reserved[0x80];
    int enabled;
    void Send(const Command&);
};
struct Object {
    char reserved[8];
    Queue* queue;
    void SendFlagsOrUpdateMotion(char, char, char);
};
extern void UpdateMotion(Object*, char, char, char);

// FUNCTION: 00ab2c00
void Object::SendFlagsOrUpdateMotion(char a, char b, char c) {
    if (queue && queue->enabled) {
        Command cmd;
        cmd.target = this;
        cmd.a = a;
        cmd.b = b;
        cmd.c = c;
        cmd.type = 4;
        queue->Send(cmd);
    } else {
        UpdateMotion(this, a, b, c);
    }
}
