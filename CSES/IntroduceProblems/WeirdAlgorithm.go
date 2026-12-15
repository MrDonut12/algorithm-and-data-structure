package main

import (
	"fmt"
)

func solv(x int) {
	for x != 1 {
		fmt.Println(x)
		if x%2 == 0 {
			x = x / 2
		} else {
			x = x*3 + 1
		}
	}
	fmt.Println(1)
}

func main() {
	var x int = 0
	fmt.Scan(&x)
	solv(x)
}
