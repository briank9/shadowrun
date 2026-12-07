// STATUS: NN.N% first attempt
// FLAGS: /O1 /Oy- /Gy
int __stdcall Resource_InvokeChainWithValue(int a, int b);
int __stdcall Range_ContainsIndex(int a, int b);
int __cdecl Resource_InvokeChainWithMsgObj();

// FUNCTION: 00b898dd
int __stdcall Api_TryStagesReturnFirst(int a, int b)
{
    int r = Resource_InvokeChainWithValue(a, b);
    if (r < 0) {
        return r;
    }
    if (Range_ContainsIndex(a, b) != 0) {
        return r;
    }
    return Resource_InvokeChainWithMsgObj();
}
