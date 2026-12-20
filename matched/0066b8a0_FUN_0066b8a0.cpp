// STATUS: 18.4% improved from 2.1% (/O1 /Gy; 4 variants tested)
// FUNCTION: 0066b8a0
// FLAGS: /O1 /Gy
struct Range66 {
  unsigned k0, k4, k8;
  int Less(unsigned a, unsigned b);
};
int Range66::Less(unsigned a, unsigned b) {
  if (a < k8) return 0;
  if (b > k4) return 0;
  if (b < k4) return 1;
  if (a >= k0) return 0;
  return 1;
}
