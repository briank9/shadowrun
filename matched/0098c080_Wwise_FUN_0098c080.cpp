// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* Wwise_FUN_0098c080();
};

// FUNCTION: 0098c080
S* S::Wwise_FUN_0098c080()
{
    f_0 += 8;
    return this;
}
