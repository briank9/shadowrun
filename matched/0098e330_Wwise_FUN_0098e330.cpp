// STATUS: MATCH (list head/tail shuffle, returns this)
struct N { N* next; };
struct L {
    N* a;
    N* b;
    L* Wwise_FUN_0098e330();
};

// FUNCTION: 0098e330
L* L::Wwise_FUN_0098e330()
{
    b = a;
    a = a->next;
    return this;
}
