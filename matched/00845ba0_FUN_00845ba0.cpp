// STATUS: MATCH
struct R845 { int a; int b; double c; };
// FUNCTION: 00845ba0
void __stdcall FUN_00845ba0(R845* d, const R845* s)
{
    if (d) {
        d->a = s->a;
        d->b = s->b;
        d->c = s->c;
    }
}
