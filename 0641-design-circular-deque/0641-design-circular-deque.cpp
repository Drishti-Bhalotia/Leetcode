
class MyCircularDeque {
public:
    int f;
    int r;
    int k;
    int *cq;

    MyCircularDeque(int k) {
        this->k = k;
        f = -1;
        r = -1;
        cq = new int[k];
    }

    bool insertFront(int value) {
        if(isFull()) return false;

        if(f == -1) {
            f = 0;
            r = 0;
        }
        else {
            f = (f - 1 + k) % k;
        }

        cq[f] = value;
        return true;
    }

    bool insertLast(int value) {
        if(isFull()) return false;

        if(f == -1) {
            f = 0;
            r = 0;
        }
        else {
            r = (r + 1) % k;
        }

        cq[r] = value;
        return true;
    }

    bool deleteFront() {
        if(isEmpty()) return false;

        if(f == r) {
            f = -1;
            r = -1;
        }
        else {
            f = (f + 1) % k;
        }

        return true;
    }

    bool deleteLast() {
        if(isEmpty()) return false;

        if(f == r) {
            f = -1;
            r = -1;
        }
        else {
            r = (r - 1 + k) % k;
        }

        return true;
    }

    int getFront() {
        if(isEmpty()) return -1;
        return cq[f];
    }

    int getRear() {
        if(isEmpty()) return -1;
        return cq[r];
    }

    bool isEmpty() {
        return f == -1;
    }

    bool isFull() {
        return (r + 1) % k == f;
    }

    ~MyCircularDeque() {
        delete[] cq;
    }
};
