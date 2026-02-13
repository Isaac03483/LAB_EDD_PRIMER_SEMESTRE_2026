//
// Created by isaac on 12/2/26.
//

#include "CList.h"
#include <iostream>

using namespace std;

CList::CList() {
    //TODO: something
    this->head = nullptr;
}

bool CList::isEmpty() {
    return this->head == nullptr;
}

int CList::getSize() {
    if (this->isEmpty()) return 0;

    int size = 1;
    Node* currentNode = this->head;

    while (currentNode->getNext() != this->head) {
        currentNode = currentNode->getNext();
        size++;
    }

    return size;
}

Node *CList::getTail() {
    if (this->isEmpty()) return nullptr;

    Node* currentNode = this->head;

    while (currentNode->getNext() != this->head) {
        currentNode = currentNode->getNext();
    }

    return currentNode;
}

void CList::insertFirst(int value) {

    Node* newNode = new Node();
    newNode->setValue(value);

    if (this->isEmpty()) {
        this->head = newNode;
        this->head->setNext(this->head);
        return;
    }

    Node* tail = this->getTail();

    newNode->setNext(this->head);
    this->head = newNode;
    tail->setNext(newNode);
}

void CList::insertAt(int value, int position) {
    if (this->isEmpty() || position == 0 || position == 1) {
        this->insertFirst(value);
        return;
    }

    // if (this->getSize() < position) {
    //     this->insertLast(value);
    //     return;
    // }

    Node* prevNode = this->getAt(position - 1);

    Node* newNode = new Node();
    newNode->setValue(value);
    newNode->setNext(prevNode->getNext());
    prevNode->setNext(newNode);
}

void CList::insertLast(int value) {
    if (this->isEmpty()) {
        this->insertFirst(value);
        return;
    }

    Node* tail = this->getTail();

    if (tail == nullptr) {
        cout << "tail not found" << endl;
        return;
    }

    Node* newNode = new Node();
    newNode->setValue(value);
    tail->setNext(newNode);
    newNode->setNext(this->head);
}

void CList::deleteAt(int position) {

}

void CList::deleteFirst() {

}

void CList::deleteLast() {

}

Node *CList::getAt(int position) {
    if (this->isEmpty()) return nullptr;

    if (this->getSize() < position) return nullptr;

    Node* currentNode = this->head;
    int currentPosition = 1;

    while (currentPosition < position) {
        currentPosition++;
        currentNode = currentNode->getNext();
    }

    return currentNode;
}

void CList::print(int turns) {
    if (this->isEmpty()) {
        cout << "List is empty" << endl;
        return;
    }

    Node* currentNode = this->head;
    int currentTurn = 0;

    while (currentTurn < turns) {
        cout << currentNode->getValue() << " -> ";

        if (currentNode->getNext() == this->head) {
            currentTurn++;
            cout << " <- ";
        }

        currentNode = currentNode->getNext();
    }

    cout << endl;
}
