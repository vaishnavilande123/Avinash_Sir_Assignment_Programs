function armstrongNumber(num){

  let tempNumber = num;
  let count = 0;
  let sum = 0;

  while(num > 0){
    num = Math.floor(num / 10);
    count++;  
  }
  
  num = tempNumber;
  while(num > 0){
    let digit = num % 10;
    num = Math.floor(num / 10);
 
    sum += Math.pow(digit, count);
  }

  if(sum === tempNumber){
    return true;
  }
  return false;
}

let num = 153;
console.log("Armstrong Number: ", armstrongNumber(num));