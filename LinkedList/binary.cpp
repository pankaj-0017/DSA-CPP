#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
};

Node *insert(Node *root, int value)
{
    // An empty link is the correct place for the new node.
    if (root == NULL)
    {
        Node *newNode = new Node;
        newNode->data = value;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root; // An equal value leaves the tree unchanged.
}

bool search(Node *root, int value)
{
    if (root == NULL)
        return false;

    if (value == root->data)
        return true;

    if (value < root->data)
        return search(root->left, value);

    return search(root->right, value);
} // <-- this closing brace was missing

Node *deleteNode(Node *root, int value)
{
    if (root == NULL)
        return NULL;

    if (value < root->data)
        root->left = deleteNode(root->left, value);
    else if (value > root->data)
        root->right = deleteNode(root->right, value);
    else
    {
        // No left child. This also handles a leaf.
        if (root->left == NULL)
        {
            Node *child = root->right;
            delete root;
            return child;
        }

        // Only a left child.
        if (root->right == NULL)
        {
            Node *child = root->left;
            delete root;
            return child;
        }

        // Two children. Find the smallest node on the right.
        Node *successor = root->right;
        while (successor->left != NULL)
            successor = successor->left;

        root->data = successor->data;
        root->right = deleteNode(root->right, successor->data);
    }

    return root;
}

void inorder(Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

void clearTree(Node *root)
{
    if (root != NULL)
    {
        clearTree(root->left);
        clearTree(root->right);
        delete root;
    }
}

int main()
{
    Node *root = NULL;
    int choice, value;

    do
    {
        cout << "\n--- Binary Search Tree ---\n";
        cout << "1. Insert\n";
        cout << "2. Search\n";
        cout << "3. Delete\n";
        cout << "4. Inorder traversal\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input. Exiting.\n";
            break;
        }

        switch (choice)
        {
        case 1:
            cout << "Enter value to insert: ";
            cin >> value;
            root = insert(root, value);
            cout << value << " inserted.\n";
            break;

        case 2:
            cout << "Enter value to search: ";
            cin >> value;
            if (search(root, value))
                cout << value << " is found in the tree.\n";
            else
                cout << value << " is not found in the tree.\n";
            break;

        case 3:
            cout << "Enter value to delete: ";
            cin >> value;
            if (search(root, value))
            {
                root = deleteNode(root, value);
                cout << value << " deleted.\n";
            }
            else
                cout << value << " is not in the tree.\n";
            break;

        case 4:
            if (root == NULL)
                cout << "Tree is empty.\n";
            else
            {
                cout << "Inorder: ";
                inorder(root);
                cout << "\n";
            }
            break;

        case 5:
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);

    clearTree(root); // free all memory
    return 0;
}