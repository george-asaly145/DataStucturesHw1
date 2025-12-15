    #include <stdexcept>

    template <typename T>
    class AVL {
        struct Node {
            T data;
            Node* left;
            Node* right;
            int left_height;
            int right_height;
            Node(T data):data(data),left(nullptr),right(nullptr)
            ,left_height(0),right_height(0){}

        };
        Node* root;
    public:
        AVL() : root(nullptr) {}

        int height(Node* n) {
            if (!n) return 0;
            int max = n->left_height > n->right_height?
                n->left_height:n->right_height;
            return 1 + max;
        }
        int balanceFactor(Node* n) {
            return n->left_height - n->right_height;
        }
        void update(Node* n) {
            if (!n) return;
            n->left_height  = height(n->left);
            n->right_height = height(n->right);
        }

        Node* insert(T data,Node* currNode) {
            if (currNode == nullptr) {
               return new Node(data);

            }
            if(data > currNode->data) {
                currNode->right = insert(data,currNode->right);
            }else if(data < currNode->data) {
                currNode->left = insert(data,currNode->left);
            }
            update(currNode);
            if(balanceFactor(currNode) == 2 && balanceFactor(currNode->left) >= 0) {
                return LL(currNode);
            }
            if(balanceFactor(currNode) == 2 && balanceFactor(currNode->left) == -1) {
                return LR(currNode);
            }
            if(balanceFactor(currNode) == -2 && balanceFactor(currNode->right) <= 0) {
                return RR(currNode);
            }
            if(balanceFactor(currNode) == -2 && balanceFactor(currNode->right) == 1) {
                return RL(currNode);
            }
            return currNode;
        }
        void insert(T data) {
            root = insert(data, root);
        }
        Node* remove(T data,Node* currNode) {
            if (currNode == nullptr)
                return nullptr;



            if(data > currNode->data) {
                currNode->right = remove(data,currNode->right);
            }else if(data < currNode->data) {
                currNode->left = remove(data,currNode->left);

            }else {
                if (!currNode->left && !currNode->right) {
                    delete currNode;
                    return nullptr;
                }
                if (!currNode->left) {
                    Node* temp = currNode->right;
                    delete currNode;
                    return temp;
                }
                if (!currNode->right) {
                    Node* temp = currNode->left;
                    delete currNode;
                    return temp;
                }
                Node* successor = currNode->right;
                while (successor->left)
                    successor = successor->left;

                currNode->data = successor->data;
                currNode->right = remove(successor->data, currNode->right);
            }
            update(currNode);
                if(balanceFactor(currNode) == 2 && balanceFactor(currNode->left) >= 0) {
                    return LL(currNode);
                }
                if(balanceFactor(currNode) == 2 && balanceFactor(currNode->left) == -1) {
                    return LR(currNode);
                }
                if(balanceFactor(currNode) == -2 && balanceFactor(currNode->right) <= 0) {
                    return RR(currNode);
                }
                if(balanceFactor(currNode) == -2 && balanceFactor(currNode->right) == 1) {
                    return RL(currNode);
                }



            return currNode;
        }
        void remove(T data) {
            root = remove(data, root);

        }
        Node* LL(Node* head) {
            Node* newRoot = head->left;
            head->left = head->left->right;
            newRoot-> right = head;

            update(head);
            update(newRoot);

            return newRoot;
        }
        Node* RR(Node* head) {
            Node* newRoot = head->right;
            head->right = head->right->left;
            newRoot-> left = head;

            update(head);
            update(newRoot);

            return newRoot;
        }
        Node* LR(Node* head) {
            Node* A = head;
            Node* B = head->left;
            Node* C = B->right;

            B->right = C->left;
            A->left  = C->right;

            C->left  = B;
            C->right = A;

            update(B);
            update(A);
            update(C);

            return C;
        }


        Node* RL(Node* head) {
            Node* A = head;
            Node* B = head->right;
            Node* C = B->left;

            B->left = C->right;
            A->right  = C->left;

            C->right  = B;
            C->left = A;

            update(B);
            update(A);
            update(C);

            return C;


        }
         T* find(const T& key)  {
            return findHelper(root, key);
        }
      const  T* find(const T& key) const {
            return findHelper(root, key);
        }


         T* findHelper(const Node* node, const T& key)  {
            if (!node) return nullptr;

            if (key < node->data)
                return findHelper(node->left, key);

            if (node->data < key)
                return findHelper(node->right, key);

            return &(node->data);
        }
        const T* findHelper(const Node* node, const T& key) const {
            if (!node) return nullptr;

            if (key < node->data)
                return findHelper(node->left, key);

            if (node->data < key)
                return findHelper(node->right, key);

            return &node->data;
        }
    };