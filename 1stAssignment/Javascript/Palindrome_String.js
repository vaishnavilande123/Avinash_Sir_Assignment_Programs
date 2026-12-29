function palindromeString(text){

  let start = 0;
  let end = text.length-1;

  while(start < end){
    if(text[start] !== text[end]){
      return false;
    }
    start++;
    end--;
  }

  return true;
}

let text1 = "hijkih";
let text2 = "abccba";
console.log("Palindrome string : ",palindromeString(text1));
console.log("Palindrome string : ", palindromeString(text2));