const express=require("express")
const app1=express();
app1.get("/",(req,res)=>{
    res.send("This is myfirst app")
});
app1.listen(port,()=>{
    console.log(`The application started successfully on port ${port}`)
})