// STATUS: MATCH
struct Object {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual double Value() const;
    char reserved[0x464];
    int priority;
    char padding[0x26];
    bool flag;
    bool Compare(const Object&) const;
};

// FUNCTION: 005bd7a0
bool Object::Compare(const Object& other) const {
    if (flag != other.flag)
        return flag;
    if (priority == other.priority) {
        double a = Value();
        double b = other.Value();
        return a > b;
    }
    return priority < other.priority;
}
