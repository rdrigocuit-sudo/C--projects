package main

import "fmt"
import "time"
//begin main function
func main(){
	var a, b int
	fmt.Print("Enter two numbers:")
	fmt.Scan(&a, &b)
	fmt.Println("Sum:", a+b)
	//print hello world
	fmt.Println("hello, from GO!")
	fmt.Println("The time is", time.Now())
	//first variable
	x := 10
	//if statement
	if x >= 4{
		fmt.Println("Hey again, from your mom's basement!")
	}else if x == 10 {
		fmt.Println("Hi. It's me. Your dad that went to get the milk.")
	} else if x == 9 {
		fmt.Println ("HI:D")
	} else {
		fmt.Println("Hello world!")
	}
	SaySomethingElse()

}

func SaySomethingElse() {
	var a, b float64
	fmt.Print("Enter two numbers once more:")
	fmt.Scan(&a, &b)
	fmt.Println("Sum:", a+b)
	fmt.Println("Difference:", a-b)
	return
}

