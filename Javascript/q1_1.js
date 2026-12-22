function binaryNumber(n){
  let binary = 0;
  let step = 1;

  while(n>0){
    let digit = n % 2;
    n = Math.floor(n / 2);

    binary = digit * step + binary;
    step = step * 10; 
  }
  return binary;
}

let num = 10;
console.log("Binary Number: ", binaryNumber(num));