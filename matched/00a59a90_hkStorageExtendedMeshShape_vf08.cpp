// COMPILER: CL2005
// CFLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long DAT_0195b754;
extern char MeshSubpartStorage_vftable[];
extern char DAT_00feaf50[];

struct hkMemory {
    void* allocateChunk(int nbytes, int cls);
};

struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void _reserveMore(int elemSize); // 0xa4dc60
    void _reserve(int n, int elemSize); // 0xa4dbe0
};

struct MeshSubpart {
    unsigned char m_type;
    unsigned char m_materialIndexStridingType;
    unsigned short pad02;
    void* m_materialIndexBase;
    int m_materialIndexStriding;
    void* m_materialBase;
    int m_materialStriding;
    int m_numMaterials;
    int m_numTriangleShapes;
    void* m_vertexBase;
    int m_vertexStriding;
    int m_numVertices;
    void* m_indexBase;
    unsigned char m_stridingType;
    unsigned char pad2d[3];
    int m_indexStriding;
    int m_flipAlternateTriangles;
};

struct MeshSubpartStorage {
    void* vftable;
    unsigned short m_memSize;
    unsigned short m_referenceCount;
    hkArrayBase m_vertices;
    hkArrayBase m_indices16;
    hkArrayBase m_indices32;
    hkArrayBase m_materialIndices;
    hkArrayBase m_materials;
    hkArrayBase m_materialIndices16;
};

struct hkStorageExtendedMeshShape {
    char pad00[0x34];
    hkArrayBase m_trianglesSubparts;
    char pad40[0x60 - 0x40];
    hkArrayBase m_meshstorage;

    void addTrianglesSubpart(const MeshSubpart& partIn);
};

template <typename T>
__forceinline void copyIndices(hkArrayBase& dstArr, MeshSubpart& part, const MeshSubpart& partIn, int shift, int elemSize)
{
    int numIdx = partIn.m_indexStriding >> shift;
    int clamped = (numIdx <= 2) ? numIdx : 3;
    part.m_indexStriding = clamped * elemSize;
    int addCount;
    switch (numIdx) {
    case 1: addCount = partIn.m_numTriangleShapes + 2; break;
    case 2: addCount = partIn.m_numTriangleShapes * 2 + 1; break;
    default: addCount = partIn.m_numTriangleShapes * 3; break;
    }
    int oldSize = dstArr.m_size;
    int newSize = oldSize + addCount;
    int cap = dstArr.m_capacityAndFlags & 0x3fffffff;
    if (cap < newSize) {
        int dbl = cap * 2;
        dstArr._reserve(newSize < dbl ? dbl : newSize, elemSize);
    }
    dstArr.m_size = newSize;
    T* dst = (T*)dstArr.m_data + oldSize;
    const T* src = (const T*)partIn.m_indexBase;
    part.m_indexBase = dst;
    for (int i = 0; i < partIn.m_numTriangleShapes; ++i) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst = (T*)((char*)dst + part.m_indexStriding);
        src = (const T*)((const char*)src + partIn.m_indexStriding);
    }
}

// FUNCTION: 00a59a90
void hkStorageExtendedMeshShape::addTrianglesSubpart(const MeshSubpart& partIn)
{
    if (m_trianglesSubparts.m_size == (m_trianglesSubparts.m_capacityAndFlags & 0x3fffffff)) {
        m_trianglesSubparts._reserveMore(0x38);
    }
    MeshSubpart* part = (MeshSubpart*)m_trianglesSubparts.m_data + m_trianglesSubparts.m_size++;
    MeshSubpart tmp;
    tmp.m_type = 0;
    tmp.m_materialIndexStridingType = 1;
    tmp.m_materialIndexStriding = 0;
    tmp.m_materialStriding = 0;
    tmp.m_numMaterials = 1;
    tmp.m_materialBase = 0;
    tmp.m_materialIndexBase = 0;
    *part = tmp;

    MeshSubpartStorage* storage = (MeshSubpartStorage*)((hkMemory*)TlsGetValue(DAT_0195b754))->allocateChunk(0x50, 0x23);
    storage->m_memSize = 0x50;
    storage->m_referenceCount = 1;
    storage->vftable = MeshSubpartStorage_vftable;
    storage->m_vertices.m_data = 0; storage->m_vertices.m_size = 0; storage->m_vertices.m_capacityAndFlags = 0x80000000;
    storage->m_indices16.m_data = 0; storage->m_indices16.m_size = 0; storage->m_indices16.m_capacityAndFlags = 0x80000000;
    storage->m_indices32.m_data = 0; storage->m_indices32.m_size = 0; storage->m_indices32.m_capacityAndFlags = 0x80000000;
    storage->m_materialIndices.m_data = 0; storage->m_materialIndices.m_size = 0; storage->m_materialIndices.m_capacityAndFlags = 0x80000000;
    storage->m_materials.m_data = 0; storage->m_materials.m_size = 0; storage->m_materials.m_capacityAndFlags = 0x80000000;
    storage->m_materialIndices16.m_data = 0; storage->m_materialIndices16.m_size = 0; storage->m_materialIndices16.m_capacityAndFlags = 0x80000000;

    if (m_meshstorage.m_size == (m_meshstorage.m_capacityAndFlags & 0x3fffffff)) {
        m_meshstorage._reserveMore(4);
    }
    ((MeshSubpartStorage**)m_meshstorage.m_data)[m_meshstorage.m_size++] = storage;
    MeshSubpartStorage* st = ((MeshSubpartStorage**)m_meshstorage.m_data)[m_meshstorage.m_size - 1];

    int oldVtx = st->m_vertices.m_size;
    int newVtx = oldVtx + partIn.m_numVertices * 3;
    int capVtx = st->m_vertices.m_capacityAndFlags & 0x3fffffff;
    if (capVtx < newVtx) {
        int dbl = capVtx * 2;
        st->m_vertices._reserve(newVtx < dbl ? dbl : newVtx, 4);
    }
    st->m_vertices.m_size = newVtx;
    float* dstV = (float*)st->m_vertices.m_data + oldVtx;
    const float* srcV = (const float*)partIn.m_vertexBase;
    for (int i = 0; i < partIn.m_numVertices; ++i) {
        dstV[0] = srcV[0];
        dstV[1] = srcV[1];
        dstV[2] = srcV[2];
        dstV += 3;
        srcV = (const float*)((const char*)srcV + partIn.m_vertexStriding);
    }
    part->m_vertexBase = st->m_vertices.m_data;
    part->m_vertexStriding = 12;
    part->m_numVertices = partIn.m_numVertices;

    if (partIn.m_stridingType == 1) {
        copyIndices<unsigned short>(st->m_indices16, *part, partIn, 1, 2);
    } else {
        copyIndices<unsigned int>(st->m_indices32, *part, partIn, 2, 4);
    }
    part->m_stridingType = partIn.m_stridingType;
    part->m_numTriangleShapes = partIn.m_numTriangleShapes;
    part->m_materialIndexStridingType = partIn.m_materialIndexStridingType;

    if (partIn.m_materialIndexBase) {
        if (partIn.m_materialIndexStridingType == 1) {
            if (!partIn.m_materialIndexStriding) {
                if (st->m_materialIndices.m_size == (st->m_materialIndices.m_capacityAndFlags & 0x3fffffff)) {
                    st->m_materialIndices._reserveMore(1);
                }
                ((unsigned char*)st->m_materialIndices.m_data)[st->m_materialIndices.m_size++] = *(const unsigned char*)partIn.m_materialIndexBase;
                part->m_materialIndexBase = (unsigned char*)st->m_materialIndices.m_data + st->m_materialIndices.m_size - 1;
            } else {
                int oldM = st->m_materialIndices.m_size;
                int newM = oldM + partIn.m_numTriangleShapes;
                int capM = st->m_materialIndices.m_capacityAndFlags & 0x3fffffff;
                if (capM < newM) {
                    int dbl = capM * 2;
                    st->m_materialIndices._reserve(newM < dbl ? dbl : newM, 1);
                }
                st->m_materialIndices.m_size = newM;
                unsigned char* dstM = (unsigned char*)st->m_materialIndices.m_data + oldM;
                part->m_materialIndexBase = dstM;
                const unsigned char* srcM = (const unsigned char*)partIn.m_materialIndexBase;
                for (int i = 0; i < partIn.m_numTriangleShapes; ++i) {
                    dstM[i] = *srcM;
                    srcM += partIn.m_materialIndexStriding;
                }
            }
        } else {
            if (!partIn.m_materialIndexStriding) {
                if (st->m_materialIndices16.m_size == (st->m_materialIndices16.m_capacityAndFlags & 0x3fffffff)) {
                    st->m_materialIndices16._reserveMore(2);
                }
                ((unsigned short*)st->m_materialIndices16.m_data)[st->m_materialIndices16.m_size++] = *(const unsigned short*)partIn.m_materialIndexBase;
                part->m_materialIndexBase = (unsigned short*)st->m_materialIndices16.m_data + st->m_materialIndices16.m_size - 1;
            } else {
                int oldM = st->m_materialIndices16.m_size;
                int newM = oldM + partIn.m_numTriangleShapes;
                int capM = st->m_materialIndices16.m_capacityAndFlags & 0x3fffffff;
                if (capM < newM) {
                    int dbl = capM * 2;
                    st->m_materialIndices16._reserve(newM < dbl ? dbl : newM, 2);
                }
                st->m_materialIndices16.m_size = newM;
                unsigned short* dstM = (unsigned short*)st->m_materialIndices16.m_data + oldM;
                part->m_materialIndexBase = dstM;
                const unsigned short* srcM = (const unsigned short*)partIn.m_materialIndexBase;
                for (int i = 0; i < partIn.m_numTriangleShapes; ++i) {
                    dstM[i] = *srcM;
                    srcM = (const unsigned short*)((const char*)srcM + partIn.m_materialIndexStriding);
                }
            }
        }
        int s = partIn.m_materialIndexStriding;
        part->m_materialIndexStriding = s;
        if (s != 0) {
            if (part->m_materialIndexStridingType == 1) part->m_materialIndexStriding = 1;
            else if (part->m_materialIndexStridingType == 2) part->m_materialIndexStriding = 2;
        }
    } else {
        part->m_materialIndexBase = 0;
        part->m_materialIndexStriding = 0;
    }

    if (!part->m_materialIndexBase) {
        part->m_numMaterials = 1;
        part->m_materialBase = DAT_00feaf50;
        part->m_materialStriding = 0;
        part->m_materialIndexBase = DAT_00feaf50;
        return;
    }

    int capMat = st->m_materials.m_capacityAndFlags & 0x3fffffff;
    if (!partIn.m_materialStriding) {
        if (st->m_materials.m_size == capMat) {
            st->m_materials._reserveMore(4);
        }
        ((unsigned int*)st->m_materials.m_data)[st->m_materials.m_size++] = *(const unsigned int*)partIn.m_materialBase;
        part->m_materialStriding = 0;
        part->m_numMaterials = 1;
        part->m_materialBase = st->m_materials.m_data;
        return;
    }
    int oldMat = st->m_materials.m_size;
    int newMat = oldMat + partIn.m_numMaterials;
    if (capMat < newMat) {
        int dbl = capMat * 2;
        st->m_materials._reserve(newMat < dbl ? dbl : newMat, 4);
    }
    st->m_materials.m_size = newMat;
    unsigned int* dstMat = (unsigned int*)st->m_materials.m_data + oldMat;
    const unsigned int* srcMat = (const unsigned int*)partIn.m_materialBase;
    for (int i = 0; i < partIn.m_numMaterials; ++i) {
        dstMat[i] = *srcMat;
        srcMat = (const unsigned int*)((const char*)srcMat + partIn.m_materialStriding);
    }
    part->m_materialStriding = 4;
    part->m_numMaterials = partIn.m_numMaterials;
    part->m_materialBase = st->m_materials.m_data;
}
