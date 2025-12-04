extern "C"
{
     __declspec(dllexport) int Add(int a,int b)
     {
        return a + b;
     }
     __declspec(dllexport) int Subtract(int a,int b)
     {
        return a - b;
     }
     __declspec(dllexport) int Multiply(int a,int b)
     {
        return a*b;
     }
    __declspec(dllexport) double Divide(int a,int b)
     {
        return (double)a/b;
     }

}