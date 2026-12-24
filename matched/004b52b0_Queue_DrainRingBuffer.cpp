// STATUS: MATCH
// DOES: [Files] Takes the next request out of a queue of file requests.
// NAME: RequestDeque_Pop_004b52b0

struct Ref {
    unsigned p;
    Ref();
    Ref(unsigned h);
    Ref(const Ref& o);
    ~Ref();
};

struct Queue {
    int pad0;
    unsigned* map;
    unsigned mapsize;
    unsigned off;
    unsigned size;
    unsigned& front();
    void pop_front() {
        if (size != 0) {
            if (mapsize * 4 <= ++off)
                off = 0;
            if (--size == 0)
                off = 0;
        }
    }
    Ref Pop();
};

// FUNCTION: 004b52b0
Ref Queue::Pop()
{
    while (size != 0) {
        Ref r(front());
        if (r.p != 0)
            return r;
        pop_front();
    }
    return Ref();
}
