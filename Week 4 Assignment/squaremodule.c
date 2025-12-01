/* squaremodule.c
* Python C extension that exposes a single function `square(n)` which
* returns the square of a Python integer or float.
* Build: python3 setup.py build_ext --inplace
*/


#include <Python.h>


static PyObject* py_square(PyObject *self, PyObject *args) {
double x;
if (!PyArg_ParseTuple(args, "d", &x)) {
return NULL; // TypeError auto-raised
}
double res = x * x;
return PyFloat_FromDouble(res);
}


static PyMethodDef SquareMethods[] = {
{"square", py_square, METH_VARARGS, "Return the square of a number."},
{NULL, NULL, 0, NULL}
};


static struct PyModuleDef squaremodule = {
PyModuleDef_HEAD_INIT,
"squaremodule",
"Simple module that returns square of a number",
-1,
SquareMethods
};


PyMODINIT_FUNC PyInit_squaremodule(void) {
return PyModule_Create(&squaremodule);
}