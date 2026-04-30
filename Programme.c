
#include <stdio.h>

#define SIZE 10   // حجم المخزن

char buffer[SIZE];
int front = -1;
int rear = -1;

// تهيئة المؤشرات
void init() {
    front = -1;
    rear = -1;
}

// التحقق إذا المخزن فاضي
int isEmpty() {
    return front == -1;
}

// التحقق إذا المخزن مليان
int isFull() {
    return (rear + 1) % SIZE == front;
}

// إضافة عنصر
void enqueue(char value) {
    if (isFull()) {
        printf("Overflow! Buffer is full\n");
        return;
    }

    if (isEmpty()) {
        front = 0; // أول عنصر
    }

    rear = (rear + 1) % SIZE; // حركة دائرية
    buffer[rear] = value;
}

// حذف عنصر
void dequeue() {
    if (isEmpty()) {
        printf("Underflow! Buffer is empty\n");
        return;
    }

    printf("Removed: %c\n", buffer[front]);

    // إذا كان آخر عنصر
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE; // حركة دائرية
    }
}

// عرض العناصر
void display() {
    if (isEmpty()) {
        printf("Buffer is empty\n");
        return;
    }

    int i = front;
    printf("Buffer: ");

    while (1) {
        printf("%c ", buffer[i]);
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }

    printf("\n");
}

int main() {

    char name[50];
    int i;
    int choice;
    char value;

    init();

    // إدخال الاسم
    printf("Enter your name (CE-ESY): ");
    scanf("%s", name);

    // تخزين الاسم حرف حرف
    for (i = 0; name[i] != '\0'; i++) {
        enqueue(name[i]);
    }

    printf("\nInitial buffer:\n");
    display();

    // قائمة خيارات
    do {
        printf("\nMenu:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Choice: ");

        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter character: ");
                scanf(" %c", &value); // فراغ مهم
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exit\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 4);

    return 0;
}
