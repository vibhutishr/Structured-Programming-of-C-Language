// Memory address using ponters
int main()
{
    int x = 10;
    int *ptr = &x;
    printf("Value = %d\n", x);
    printf("Address = %p\n", (void *)&x);
    printf("Pointer value = %p\n", (void *)ptr);
    printf("Value using pointer = %d\n", *ptr);
    return 0;
}
