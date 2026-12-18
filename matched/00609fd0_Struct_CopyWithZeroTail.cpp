// FLAGS: /O2 /Gy /arch:SSE2 /fp:fast
struct F4 { float a, b, c, d; };
// FUNCTION: 00609fd0
void Struct_CopyWithZeroTail(F4* d, const F4* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = 0.0f;
}
