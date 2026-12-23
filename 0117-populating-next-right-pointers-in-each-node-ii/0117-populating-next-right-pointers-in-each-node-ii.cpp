/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

// class Solution {
// public:
//     Node* connect(Node* root) {
//         if(root==nullptr) return nullptr;
//         if(root->left != nullptr){
//             if(root->right !=nullptr)
//               root->left->next=root->right;
//             else if(root->next !=nullptr){
//                 if(root->next->left !=nullptr)
//               root->left->next=root->next->left;
//                 else if(root->next->right !=nullptr)
//               root->left->next=root->next->right;
//             }
//         }
//         if(root->right !=nullptr  && root->next != nullptr){
//             if(root->next->left !=nullptr)
//               root->right->next=root->next->left;
//             else if(root->next->right !=nullptr){
//               root->right->next=root->next->right;
//             }
//         }
//         connect(root->left);
//         connect(root->right);
//         return root;
//     }
// };


class Solution {
public:

    Node* connect(Node* root) {

        if (root == nullptr)
            return nullptr;
        if (root->left != nullptr) {

            if (root->right != nullptr) {
                root->left->next = root->right;
            }

            else {
                Node* temp = root->next;

                while (temp != nullptr) {

                    if (temp->left != nullptr) {
                        root->left->next = temp->left;
                        break;
                    }

                    if (temp->right != nullptr) {
                        root->left->next = temp->right;
                        break;
                    }

                    temp = temp->next;
                }
            }
        }

        if (root->right != nullptr) {

            Node* temp = root->next;

            while (temp != nullptr) {

                if (temp->left != nullptr) {
                    root->right->next = temp->left;
                    break;
                }

                if (temp->right != nullptr) {
                    root->right->next = temp->right;
                    break;
                }

                temp = temp->next;
            }
        }

        connect(root->right);
        connect(root->left);

        return root;
    }
};
