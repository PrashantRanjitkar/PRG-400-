# reverse_string.pyx

def reverse_string(str s):
    cdef int i, n
    n = len(s)
    result = list(s)

    for i in range(n // 2):
        result[i], result[n - i - 1] = result[n - i - 1], result[i]

    return "".join(result)
