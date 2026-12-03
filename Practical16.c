<!DOCTYPE html>
<html>
<head>
    <title>Student Registration</title>

    <style>
        body {
            font-family: Arial;
            text-align: center;
            background-color: #f0f9ff;
        }

        h1 {
            color: darkblue;
        }

        h1::before {
            content: "★ ";
            color: orange;
        }

        h1::after {
            content: " ★";
            color: orange;
        }

        .form {
            background-color: white;
            width: 300px;
            margin: 30px auto;
            padding: 20px;
            border: 2px solid lightblue;
            border-radius: 10px;
        }

        input {
            padding: 10px;
            width: 85%;
            margin: 10px;
            border: 1px solid gray;
            border-radius: 5px;
        }

        input:focus {
            border: 2px solid blue;
            outline: none;
            background-color: #eaf4ff;
        }

        button {
            background-color: darkblue;
            color: white;
            padding: 10px 20px;
            border: none;
            border-radius: 5px;
        }

        button:hover {
            background-color: orange;
            color: black;
        }

        ul {
            text-align: left;
            display: inline-block;
        }

        li:first-child {
            color: red;
            font-weight: bold;
        }
    </style>
</head>

<body>

    <h1>Student Registration</h1>

    <div class="form">

        <h3>Enter Your Details</h3>

        <input type="text" placeholder="Enter Name">

        <input type="email" placeholder="Enter Email">

        <input type="text" placeholder="Enter Course">

        <br>

        <button>Register Now</button>

    </div>

    <h3>Available Courses</h3>

    <ul>
        <li>B.Tech CSE</li>
        <li>B.Tech IT</li>
        <li>BCA</li>
    </ul>

</body>
</html>


