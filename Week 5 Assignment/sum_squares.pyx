# sum_squares.pyx

def sum_of_squares(long n):
    cdef long i, total = 0
    for i in range(1, n + 1):
        total += i * i
    return total
