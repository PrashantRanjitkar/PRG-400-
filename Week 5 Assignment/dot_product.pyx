# dot_product.pyx

def dot_product(double[:] a, double[:] b):
    cdef int i, n = a.shape[0]
    cdef double total = 0.0

    for i in range(n):
        total += a[i] * b[i]

    return total
