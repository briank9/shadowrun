// STATUS: MATCH (gen_clusters: E03)
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline expf(x) = (float)exp((double)x) -> call _CIexp.
#include <math.h>

// FUNCTION: 0049f880
float F_0049f880(float x) { return expf(x); }
