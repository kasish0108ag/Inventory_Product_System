
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

/* Product Structure */
struct Product {
    int id;
    char name[50];
    float price;
    int quantity;
};

/* BST Node */
struct Node {
    struct Product data;
    struct Node *left;
    struct Node *right;
};

/* Global Inventory */
struct Product products[MAX];
int count = 0;

/* Create New BST Node */
struct Node* createNode(struct Product p) {

    struct Node* newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->data = p;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

/* Insert Product into BST */
struct Node* insert(struct Node* root, struct Product p) {

    if (root == NULL) {
        return createNode(p);
    }

    if (p.id < root->data.id) {
        root->left = insert(root->left, p);
    }
    else if (p.id > root->data.id) {
        root->right = insert(root->right, p);
    }

    return root;
}

/* Search Product using BST */
struct Node* searchBST(struct Node* root, int id) {

    if (root == NULL || root->data.id == id) {
        return root;
    }

    if (id < root->data.id) {
        return searchBST(root->left, id);
    }

    return searchBST(root->right, id);
}

/* Display Products using Inorder Traversal */
void inorder(struct Node* root) {

    if (root != NULL) {

        inorder(root->left);

        printf("\n-------------------------\n");
        printf("Product ID: %d\n", root->data.id);
        printf("Product Name: %s\n", root->data.name);
        printf("Price: %.2f\n", root->data.price);
        printf("Quantity: %d\n", root->data.quantity);

        inorder(root->right);
    }
}

/* Swap Two Products */
void swap(struct Product *a, struct Product *b) {

    struct Product temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

/* Heapify using Min Heap */
void heapify(struct Product arr[], int n, int i) {

    int smallest;
    int left;
    int right;

    smallest = i;
    left = 2 * i + 1;
    right = 2 * i + 2;

    if (left < n &&
        arr[left].price < arr[smallest].price) {

        smallest = left;
    }

    if (right < n &&
        arr[right].price < arr[smallest].price) {

        smallest = right;
    }

    if (smallest != i) {

        swap(&arr[i], &arr[smallest]);

        heapify(arr, n, smallest);
    }
}

/* Heap Sort */
void heapSort(struct Product arr[], int n) {

    int i;

    /* Build Min Heap */
    for (i = n / 2 - 1; i >= 0; i--) {

        heapify(arr, n, i);
    }

    /* Extract Elements */
    for (i = n - 1; i > 0; i--) {

        swap(&arr[0], &arr[i]);

        heapify(arr, i, 0);
    }
}

/* Rank Products by Price */
void rankProducts() {

    int i;
    struct Product temp[MAX];

    if (count == 0) {

        printf("\nInventory is empty!\n");
        return;
    }

    for (i = 0; i < count; i++) {

        temp[i] = products[i];
    }

    heapSort(temp, count);

    printf("\n===== PRODUCTS RANKED BY PRICE =====\n");
    printf("(Highest Price First)\n");

    for (i = 0; i < count; i++) {

        printf("\nRank: %d\n", i + 1);
        printf("Product ID: %d\n", temp[i].id);
        printf("Product Name: %s\n", temp[i].name);
        printf("Price: %.2f\n", temp[i].price);
        printf("Quantity: %d\n", temp[i].quantity);
    }
}

/* Binary Search by Product ID */
void binarySearch(int id) {

    int i;
    int j;
    int low;
    int high;
    int mid;

    struct Product temp[MAX];

    if (count == 0) {

        printf("\nInventory is empty!\n");
        return;
    }

    /* Copy Products */
    for (i = 0; i < count; i++) {

        temp[i] = products[i];
    }

    /* Sort Products by ID using Bubble Sort */
    for (i = 0; i < count - 1; i++) {

        for (j = 0; j < count - i - 1; j++) {

            if (temp[j].id > temp[j + 1].id) {

                swap(&temp[j], &temp[j + 1]);
            }
        }
    }

    /* Binary Search */
    low = 0;
    high = count - 1;

    while (low <= high) {

        mid = low + (high - low) / 2;

        if (temp[mid].id == id) {

            printf("\n===== PRODUCT FOUND =====\n");

            printf("Product ID: %d\n", temp[mid].id);
            printf("Product Name: %s\n", temp[mid].name);
            printf("Price: %.2f\n", temp[mid].price);
            printf("Quantity: %d\n", temp[mid].quantity);

            return;
        }

        else if (temp[mid].id < id) {

            low = mid + 1;
        }

        else {

            high = mid - 1;
        }
    }

    printf("\nProduct Not Found!\n");
}

/* Main Function */
int main() {

    struct Node* root = NULL;
    struct Product p;
    struct Node* result;

    int choice;
    int id;

    while (1) {

        printf("\n====================================\n");
        printf(" INVENTORY PRODUCT LOOKUP SYSTEM\n");
        printf("====================================\n");

        printf("1. Add Product\n");
        printf("2. Display All Products\n");
        printf("3. Search Product using BST\n");
        printf("4. Rank Products using Heap Sort\n");
        printf("5. Search Product using Binary Search\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input!\n");
            return 1;
        }

        switch (choice) {

            /* Add Product */
            case 1: {

                if (count >= MAX) {

                    printf("\nInventory is full!\n");
                    break;
                }

                printf("\nEnter Product ID: ");
                scanf("%d", &p.id);

                if (searchBST(root, p.id) != NULL) {

                    printf("\nProduct ID already exists!\n");
                    break;
                }

                printf("Enter Product Name: ");
                scanf(" %49[^\n]", p.name);

                printf("Enter Product Price: ");
                scanf("%f", &p.price);

                printf("Enter Product Quantity: ");
                scanf("%d", &p.quantity);

                if (p.id <= 0 || p.price < 0 || p.quantity < 0) {

                    printf("\nInvalid product details!\n");
                    break;
                }

                root = insert(root, p);

                products[count] = p;
                count++;

                printf("\nProduct Added Successfully!\n");

                break;
            }

            /* Display All Products */
            case 2: {

                if (root == NULL) {

                    printf("\nInventory is empty!\n");
                }

                else {

                    printf("\n===== ALL INVENTORY PRODUCTS =====\n");

                    inorder(root);
                }

                break;
            }

            /* Search using BST */
            case 3: {

                printf("\nEnter Product ID to search: ");
                scanf("%d", &id);

                result = searchBST(root, id);

                if (result != NULL) {

                    printf("\n===== PRODUCT FOUND =====\n");

                    printf("Product ID: %d\n", result->data.id);
                    printf("Product Name: %s\n", result->data.name);
                    printf("Price: %.2f\n", result->data.price);
                    printf("Quantity: %d\n", result->data.quantity);
                }

                else {

                    printf("\nProduct Not Found!\n");
                }

                break;
            }

            /* Rank using Heap Sort */
            case 4: {

                rankProducts();

                break;
            }

            /* Search using Binary Search */
            case 5: {

                printf("\nEnter Product ID: ");
                scanf("%d", &id);

                binarySearch(id);

                break;
            }

            /* Exit */
            case 6: {

                printf("\nThank You for Using Inventory System!\n");

                return 0;
            }

            default: {

                printf("\nInvalid Choice! Try Again.\n");

                break;
            }
        }
    }

    return 0;
}
