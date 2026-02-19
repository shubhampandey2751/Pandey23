console.log("This is module");
function average(arr){
    let sum=0;
    arr.array.forEach(element => {
        sum+=element
    });
    return sum/arr.length;
}
// module.exports={
//     avg:average,
//     name:"Shubham",
//     repo:"github"

// };
module.exports.name="Pandey";