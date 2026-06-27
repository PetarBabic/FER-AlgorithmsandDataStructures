#include <stdio.h>
#include <iostream>
#include <math.h>

using namespace std;

template <typename T, typename K> class IHashableValue {
    public:
        virtual K GetKey() const = 0;
};
template <typename T, typename K> class IHash {
    protected:
        size_t size;
        IHashableValue<T, K> **hash;
    public:
        virtual void Add(IHashableValue<T, K> *element) const = 0;
        virtual IHashableValue<T, K> *Get(K key) const = 0;
};

#define M 257
template <typename T, typename K> class HashDoubleHashing : IHash<T, K> {
    private:
        int HashMultiplicationMethod1(int key) {
            return key % M;
        }
        int HashMultiplicationMethod2(int key) {
            return 1 + key % (M - 1);
        }
        IHashableValue<T, K> **hash;

    public:
        virtual void Add(IHashableValue<T, K> *element) {
            int hash1 = HashMultiplicationMethod1(element->GetKey());
            int hash2 = HashMultiplicationMethod2(element->GetKey());

            int index;
            for (int i = 0; i < this->size; i++) {
                index = (hash1 + hash2 * i) % this->size;
                if(hash[index] == nullptr) {
                    hash[index] = element;
                    break;
                }
            }
        }

        virtual IHashableValue<T, K> *Get(K key) {
            int hash1 = HashMultiplicationMethod1(key);
            int hash2 = HashMultiplicationMethod2(key);

            int index;
            for(int i = 0; i < this->size; i++) {
                index = (hash1 + hash2 * i) % this->size;
                if(hash[index] != nullptr && (*hash[index]).GetKey() == key)
                    return hash[index];
            }
        }

};


#define c1 0.5
#define c2 0.5

template <typename T, typename K> class HashQuadraticProbing : IHash<T, K> {
    private:
        IHashableValue<T, K> **hash;
        int HashMultiplicationMethod(int key) {
            return key = (key * key) % this->size;
        }
    public:
        virtual void Add(IHashableValue<T, K> *element) {
            int hash1 = HashMultiplicationMethod(element->GetKey());

            int index;
            for(int i = 0; i < this->size; i++) {
                index = (int)fmod((hash1 + c1 * i + c2 * i * i), this->size);
                if(hash[index] == nullptr) {
                    hash[index] = element;
                    break;
                }
            }
        }

        virtual IHashableValue<T, K> *Get(K key) {
            int hash1 = HashMultiplicationMethod(key);

            int index;
            for(int i = 0; i < this->size; i++) {
                index = (int)fmod((hash1 + i * c1 + i * i * c2), this->size);
                if(hash[index] != nullptr && *(hash[index])->GetKey() == key) {
                    return hash[index];
                }
            }
        }
        HashQuadraticProbing(int size) {
            this->size = size;
            this->hash = new IHashableValue<T, K> *[this->size];

            for(int i = 0; i < size; i++) {
                hash[i] = nullptr;
            }

        }
};

int main() {
    cout << "hello" << endl;
}