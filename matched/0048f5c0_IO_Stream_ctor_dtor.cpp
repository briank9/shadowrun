// STATUS: 88.9% vptr is a vtable symbol (orig stores literal 0xf1bcbc); c is loaded early (orig loads it after the first stores)
namespace IO {
struct Stream {
    virtual ~Stream() throw() {}
    int f4;
    char f8;
    char pad_9[3];
    int f0c;
    int f10;
    int f14;
    int f18;

    Stream(unsigned int a, int b, int c) throw();
};
}

// FUNCTION: 0048f5c0 ??0Stream@IO@@QAE@IHH@Z
IO::Stream::Stream(unsigned int a, int b, int c) throw() {
    f18 = b;
    f0c = a;
    f14 = a;
    f10 = a + c;
    f4 = 0;
    f8 = 0;
}
