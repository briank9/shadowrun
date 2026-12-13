// STATUS: MATCH
struct KernelTap { int index; float weight; };
struct KernelRow { int count; KernelTap* taps; };

// FUNCTION: 00bcf750
void Image_ApplyWeightedKernel(float* dst, const float* src, const KernelRow* rows, int stride, int width, int nrows, int depth)
{
    for (int k = 0; k < depth; k++) {
        for (int j = 0; j < width; j++) {
            const float* s = src + (k * width + j) * stride;
            for (int r = 0; r < nrows; r++) {
                float sum = 0.0f;
                for (int i = 0; i < rows[r].count; i++)
                    sum += s[rows[r].taps[i].index] * rows[r].taps[i].weight;
                if (sum < 0.0f)
                    sum = 0.0f;
                else if (sum > 1.0f)
                    sum = 1.0f;
                dst[k * width * nrows + r * width + j] = sum;
            }
        }
    }
}
