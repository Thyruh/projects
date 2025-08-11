package main

/*
6:
   i = 8
   check
7: 
   i = 9
   check
*/

import "fmt"

func isPrime(n int) bool {
   if n <= 2 {
		return false
	}
	for i := 2; i*i <= n; i++ { // i = i+1
		if n % i == 0 {
			return false 
		}
	}
	return true
}

		
func main() {
	for i := 2; i <= 10000; i++ {
	 	if isPrime(i) {
			fmt.Printf("The number %v is Prime\n", i)
		}
	}
}




