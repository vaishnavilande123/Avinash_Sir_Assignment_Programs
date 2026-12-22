let text = "aaaabbbccd";
let compressedString = '';

for (let i = 0; i < text.length; ){
  let ch = text[i];
  let count = 0;
 
  while(text[i] === ch){
    count++;
    i++;
  }
  compressedString += ch+count;

}

console.log(compressedString);