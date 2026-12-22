
function splitString(text, delimiter) {

    let stringTokens = [];

    let k = 0;

    stringTokens[k] = "";

    for (let i = 0; i < text.length; i++) {

        if (text[i] !== delimiter) {

            stringTokens[k] += text[i];

        } else {

            k++;

            stringTokens[k] = "";
        }
    }

    return stringTokens;
}


let text = "This,is,string,tokenization,demo";

let delimiter = ',';

let result = splitString(text, delimiter);

for (let i = 0; i < result.length; i++) {

    console.log(result[i]);
}
