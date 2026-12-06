// STATUS: 70.4% register/arg load order differs (original preloads 3rd arg into eax and 2nd into edx before pushing)
// FUNCTION: 00bda520
void __stdcall Job_GetNextFromQueue(int a, int b, int c, int d, int e);
void __stdcall Wrap_JobGetNextFromQueue(int a, int b, int c) {
    Job_GetNextFromQueue(a, 0, b, 0, c);
}
