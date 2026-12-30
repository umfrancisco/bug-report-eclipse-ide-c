/*
 ============================================================================
 Name        : bug-report-eclipse-ide.c
 Author      : umfrancisco
 Description : Bug report for Eclipse IDE C/C++
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
	int data;
	struct Node* next;
} Node;

typedef struct User {
	char* name;
	struct User* link;
} User;

int main(void) {
	Node* temp1 = malloc(sizeof(Node));
	Node* temp2 = temp1->next; // Ctrl+Space here: no suggestions
	
	Node* temp3 = malloc(sizeof(Node));
	struct Node* temp4 = temp3->next; // Ctrl+Space here: show suggestions
	
	User* temp5 = malloc(sizeof(User));
	User* temp6 = temp5->name; // Ctrl+Space here: no suggestions
	
	User* temp7 = malloc(sizeof(User));
	struct User* temp8 = temp7->name; // Ctrl+Space here: show suggestions

	Node* temp9 = malloc(sizeof(Node));
	Node* temp10;
	temp10->next; // Ctrl+Space here: show suggestions

	User* temp11 = malloc(sizeof(User));
	User* temp12;
	temp12->name; // Ctrl+Space here: show suggestions
	return EXIT_SUCCESS;
}
