package main

import (
	"fmt"
)

// main function
func main() {
	var name string
	fmt.Print ("Put a word in here!")
	fmt.Scanln (&name)
	fmt.Println ("Your name is:")
	fmt.Println (name)
	return
}
