
#include <stdio.h>

#define MAX 100

struct Node {
    char ch;
    int freq;
    int left, right;
};

struct Node tree[MAX];
int count = 0;

int pq[MAX];
int size = 0;

void insert(int index) {
    int i = size;
    pq[size++] = index;

    while(i > 0) {
        int parent = (i - 1) / 2;

        if(tree[pq[parent]].freq <= tree[pq[i]].freq)
            break;

        int temp = pq[i];
        pq[i] = pq[parent];
        pq[parent] = temp;

        i = parent;
    }
}

int extractMin() {
    int min = pq[0];
    pq[0] = pq[--size];

    int i = 0;

    while(1) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int smallest = i;

        if(left < size &&
           tree[pq[left]].freq < tree[pq[smallest]].freq)
            smallest = left;

        if(right < size &&
           tree[pq[right]].freq < tree[pq[smallest]].freq)
            smallest = right;

        if(smallest == i)
            break;

        int temp = pq[i];
        pq[i] = pq[smallest];
        pq[smallest] = temp;

        i = smallest;
    }

    return min;
}

int createNode(char ch, int freq, int left, int right) {
    tree[count].ch = ch;
    tree[count].freq = freq;
    tree[count].left = left;
    tree[count].right = right;

    return count++;
}

void printCodes(int root, char code[], int top) {
    if(tree[root].left == -1 && tree[root].right == -1) {
        code[top] = '\0';
        printf("%c : %s\n", tree[root].ch, code);
        return;
    }

    code[top] = '0';
    printCodes(tree[root].left, code, top + 1);

    code[top] = '1';
    printCodes(tree[root].right, code, top + 1);
}

int main() {
    int n;
    char ch[20], code[20];
    int freq[20];

    printf("Enter number of characters: ");
    scanf("%d", &n);

    if(n < 2 || n > 20) {
        printf("Invalid number of characters");
        return 0;
    }

    printf("Enter characters:\n");
    for(int i = 0; i < n; i++) {
        scanf(" %c", &ch[i]);
    }

    printf("Enter frequencies:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &freq[i]);

        if(freq[i] <= 0) {
            printf("Frequency must be positive");
            return 0;
        }
    }

    for(int i = 0; i < n; i++) {
        int index = createNode(ch[i], freq[i], -1, -1);
        insert(index);
    }

    while(size > 1) {
        int left = extractMin();
        int right = extractMin();

        int newFreq = tree[left].freq + tree[right].freq;

        int parent = createNode('\0', newFreq, left, right);

        insert(parent);
    }

    printf("\nHuffman Codes:\n");
    printCodes(pq[0], code, 0);

    return 0;
}
