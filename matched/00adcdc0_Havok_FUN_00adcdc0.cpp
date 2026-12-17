// STATUS: 38.5% (void add-to-memory; cl loads the pointer arg into eax, original into ecx; flags/shape/static-caller variants tried)
// FUNCTION: 00adcdc0
void Havok_FUN_00adcdc0(int* p, int v)
{
    *p = *p + v;
}
