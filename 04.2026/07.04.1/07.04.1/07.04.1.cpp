#include <cctype>
#include <iostream>
using namespace std;
//Exercise 16: Sub-array Printing
void print_sub_array(int* arr, int start, int end) {
    int* start_ptr = arr + start;
    int* end_ptr = arr + end;
    while (start_ptr < end_ptr) {
        cout << *start_ptr << endl;
        *start_ptr++;
    }
}
//Exercise 17: Pass - by - Pointer(Swap)
void swap(int* a,int* b) {
    int swap_num = *a;
    *a = *b;
    *b = swap_num;
}
//Exercise 18: Modifying String in Function
void to_uppercase(char* text_ptr) {
    while (*text_ptr != '\0') {
        *text_ptr = toupper(*text_ptr);
        text_ptr++;
    }
}
//Exercise 19: Function Pointer Declaration
int add(int a,int b) {
    
    return a + b;
}
//Exercise 20: Callback Function
int multiply(int a, int b) {
    return a * b;
}
int subtract(int a, int b) {
    return a - b;
}
typedef int(*OperationPtr)(int, int);
int complete_result(int a, int b, OperationPtr operation) {
    return operation(a, b);
}
//Exercise 21: Pointer to Constant Data
void print_constant_value(const int* ptr) {
    if (ptr != nullptr) {
        cout << *ptr << endl;

    }
}
//Exercise 23: Pointer to Struct
struct Rectangle
{
    int length;
    int width;
};
//Exercise 27: Finding a Substring
char* find_first_occurence(const char* source,const char* target) {
    if (*target == '\0') {
        return (char*)source;
    }
    const char* current_source = source;
    while (*current_source != '\0') {
        const char* s = current_source;
        const char* t = target;
        while (*t != '\0' && *s != '\0') {
            s++;
            t++;
        }
        if (*t == '\0') {
            return (char*)current_source;
        }
        current_source++;
    }
    
    return nullptr;
}
//Exercise 28: Memory Leak Demonstration
void leak_memory(int count) {
    for (int i = 0; i < count; i++) {
        int* new_val = new int(i);
    }
}
// Exercise 29: Reallocation Simulation
int* resize_array(int new_size,int old_size, int* old_arr) {
    int* new_arr = new int[new_size]();
    for (int i = 0; i < old_size; i++) {
        *(new_arr + i) = *(old_arr + i);
    }
    delete[] old_arr;
    return new_arr;
}
//Exercise 30: Linked List Node (Concept)
struct Node
{
    int data;
    struct Node* next;
};
Node* head = NULL;
void createnode(int* value) {
    Node* new_node = new Node();
    new_node->data = *value;
    new_node->next = head;
    head = new_node;
}
void printlist(Node* n) {
    while (n != NULL) {
        cout << n->data << endl;
        n = n->next;
    }
}
int main()
{
    //Exercise 16: Sub-array Printing
    int data[] = { 10, 20, 30, 40, 50, 60 };
    int start_index = 2; 
    int end_index = 5;
    int* array_ptr = data;
    int size = sizeof(data) / sizeof(data[0]);
    for (int i = start_index; i < end_index; i++) {
        cout << *(array_ptr + i) << " ";
    }
    cout << endl;
    print_sub_array(data, start_index, end_index);
    cout << endl;
    //Exercise 17: Pass - by - Pointer(Swap)
    int a = 10;
    int b = 20;
    std:: cout << a << " " << b << endl;
    swap(&a, &b);
    cout << a << " " << b << endl;

    //Exercise 18: Modifying String in Function
    char text[] = "hello pointers exercise";
    cout << text;
    to_uppercase(text);
    cout << text;
    cout << endl;
    
    //Exercise 19: Function Pointer Declaration
    int a_1 = 10;
    int b_1 = 5;
    int (*func_ptr)(int,int);
    func_ptr = add;
    cout << func_ptr(a_1, b_1) << endl;
    cout << (*func_ptr)(a_1, b_1)<< endl;

    //Exercise 20: Callback Function
    int x = 50;
    int y = 10;
    int mul = complete_result(x, y, multiply);
    int sub = complete_result(x, y, subtract);
    cout << mul << endl << sub << endl;

    //Exercise 21: Pointer to Constant Data
    int new_val = 100;
    print_constant_value(&new_val);
    new_val = 200;
    print_constant_value(&new_val);
    
    //Exercise 22: Constant Pointer
    int x1 = 5;
    int y1 = 25;
    int* const const_ptr = &x1;
    cout << *const_ptr << endl;
    x1 = 10;
    cout << *const_ptr << endl;

    //Exercise 23: Pointer to Struct
    Rectangle rect = { 2,3 };
    Rectangle* rect_ptr= & rect;
    cout << rect_ptr->width << " " << rect_ptr->length << endl;
    rect_ptr->width = 5;
    rect_ptr->length = 4;
    cout << rect_ptr->width << " " << rect_ptr->length << endl;

    //Exercise 24: Dynamic Allocation (Single Variable)
    float dym_val = 3.14;
    float* flt_ptr = new float(dym_val);
    cout << *flt_ptr << " " << flt_ptr;
    delete flt_ptr;
    flt_ptr = nullptr;
    cout << endl;
    
    //Exercise 25: Dynamic Allocation (Array)
    int* arr5 = new int[8];
    const int size2 = 8;
    for (int i = 0; i < size2; i++) {
        *(arr5 + i) = (i+1) * 10;
        cout << *(arr5 + i) << " ";
    }
    cout << endl;
    delete[] arr5;
    arr5 = nullptr;

    //Exercise 26: Array of Pointers
    int n1 = 10;
    int n2 = 20;
    int n3 = 30;
    int n4 = 40;
    int n5 = 50;
    int* array_of_ptrs[5];
    array_of_ptrs[0] = &n1;
    array_of_ptrs[1] = &n2;
    array_of_ptrs[2] = &n3;
    array_of_ptrs[3] = &n4;
    array_of_ptrs[4] = &n5;

    for (int i = 0; i < 5; i++) {
        cout << *array_of_ptrs[i] << " ";
    }
    cout << endl;
    
    //Exercise 27: Finding a Substring
    const char* main_str = "programming in c++ is fun";
    const char* sub_str = "c++";

    char* found_ptr = find_first_occurence(main_str, sub_str);
    cout << found_ptr;
    cout << endl;
    
    //Exercise 28: Memory Leak Demonstration
    leak_memory(100);

    //Exercise 29: Reallocation Simulation
    int old_size = 5;
    int new_size = 10;
    int* data_ptr = new int[old_size] {1, 2, 3, 4, 5};
    for (int i = 0; i < old_size; i++) {
        cout << data_ptr[i] << " ";
    }
    data_ptr = resize_array(new_size, old_size, data_ptr);
    old_size = new_size;
    cout << endl;
    for (int i = 0; i < old_size; i++) {
        cout << (data_ptr[i] == 0 ? 99 : data_ptr[i]) << " ";
    }
    cout << endl;
    delete[] data_ptr;

    //Exercise 30: Linked List Node (Concept)
    Node* n11 = new Node{};
    Node* n22 = new Node{};
    Node* n33 = new Node{};

    n11->data = 10;
    n22->data = 20;
    n33->data = 30;

    n11->next = n22;
    n22->next = n33;
    n33->next = nullptr;

    Node* temp = n11;
    while (temp != nullptr) {
        cout << temp->data << endl;
        temp = temp->next;
    }

    delete n11;
    delete n22;
    delete n33;
    return 0;
}

