let A=[1,2,3]
const str="Password@123"

if(str.length<8)return false
const upper = /[A-Z]/;
const lower = /[a-z]/;
const special = /[!@#$%^&*]/;
if(!upper.test(str)){
    console.log( false);
}
if(!lower.test(str)){
    console.log( false);
}
if(!special.test(str)){
    console.log( false);
    
}
else{console.log(true);}

