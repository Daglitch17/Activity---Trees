#include <stdio.h>
#include <stdlib.h>

#define MAX_NODES 20 

typedef struct {
    char nodes[MAX_NODES];
    int numElements;
} ArrayTree;

void initialize_tree(ArrayTree *tree) {
    char initial_nodes[] = {'G', 'D', 'I', 'B', 'F', 'H', 'J', 'A', 'C', 'E'};
    tree->numElements = sizeof(initial_nodes) / sizeof(initial_nodes[0]);

    if (tree->numElements > MAX_NODES) {
        fprintf(stderr, "Error: Size exceeds capacity.\n");
        exit(1);
    }

    for (int i = 0; i < tree->numElements; i++) {
        tree->nodes[i] = initial_nodes[i];
    }
}

void print_tree_status(const ArrayTree *tree) {
    for(int i = 0; i < tree->numElements; i++) {
        char node = tree->nodes[i];
        int left_index = 2 * i + 1;
        int right_index = 2 * i + 2;

        char left_child = (left_index < tree->numElements) ? tree->nodes[left_index] : '-';
        char right_child = (right_index < tree->numElements) ? tree->nodes[right_index] : '-';
        
        printf("  [%2d] %c -> L: %c, R: %c\n", i, node, left_child, right_child);
    }
    printf("Total Elements: %d\n", tree->numElements);
}

void make_full_binary_tree(ArrayTree *tree) {
    int parent_index = 4;
    int right_child_index = 2 * parent_index + 2;

    printf("\nPart B:\n");

    if (right_child_index == tree->numElements && tree->numElements < MAX_NODES) {
        char new_node_data = 'N'; 
        tree->nodes[right_child_index] = new_node_data;
        tree->numElements++;
    }
}

int main() {
    ArrayTree tree;
    
    printf("Part A:\n");
    initialize_tree(&tree);
    print_tree_status(&tree);

    make_full_binary_tree(&tree);
    
    printf("\nFull Binary Tree Status\n");
    print_tree_status(&tree);
    
    return 0;
}
