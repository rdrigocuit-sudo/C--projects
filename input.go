//makes it into an executable
package main

//imports stuff
import (
	"fmt"
)

// main function
func main() {
	//variable string
	var word string
	//ask for input
	fmt.Print ("Put a word in here!")
	//checks the input
	fmt.Scanln (&word)
	//tells what the word is
	fmt.Println ("Your word is:")
	//prints the word
	fmt.Println (word)
	//end
	return
}
