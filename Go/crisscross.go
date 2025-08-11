package main

import "fmt"

func printStaircase(n int) {
   for i := 1; i <= n; i++ {
      spaces := n - i
      for j := 0; j < spaces; j++ {
         fmt.Print(" ")
      }
      for k := 0; k < i; k++ {
         fmt.Print("#")
      }
      fmt.Println()
   }
}


func main() {
   var n int
   fmt.Print("Enter the staircase height:  ")
   fmt.Scan(&n)
   printStaircase(n)
}
