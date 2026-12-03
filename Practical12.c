<!DOCTYPE html>
<html>
<head>
    <title>My Student Profile</title>

    <style>
        body {
            font-family: Arial, sans-serif;
            background-color: #fce4ec;
            color: #333;
            margin: 0;
            padding: 20px;
        }

        /* Element Selector */
        h1 {
            text-align: center;
            color: #880e4f;
        }

        /* Class Selector */
        .profile {
            background-color: white;
            width: 350px;
            margin: 30px auto;
            padding: 25px;
            border-radius: 15px;
            box-shadow: 0 4px 10px #aaa;
        }

        /* ID Selector */
        #student-name {
            color: #d81b60;
            text-align: center;
            font-size: 25px;
        }

        /* Attribute Selector */
        input[type="text"] {
            border: 2px solid #ec407a;
            padding: 8px;
            width: 90%;
            border-radius: 5px;
        }

        /* Combined Selector */
        .profile p {
            font-size: 16px;
            line-height: 1.6;
        }

        /* Class Selector */
        .course {
            background-color: #f8bbd0;
            padding: 10px;
            border-radius: 5px;
            text-align: center;
            color: #880e4f;
        }

        button {
            background-color: #ad1457;
            color: white;
            padding: 10px 20px;
            border: none;
            border-radius: 5px;
            cursor: pointer;
        }

        button:hover {
            background-color: #880e4f;
        }
    </style>
</head>

<body>

    <h1>Student Profile</h1>

    <div class="profile">

        <h2 id="student-name">Snehpreet Kaur</h2>

        <p><b>Roll Number:</b> 123</p>

        <p><b>Department:</b> Computer Science Engineering</p>

        <p><b>University:</b> Chitkara University</p>

        <p class="course">Course: B.Tech CSE</p>

        <p><b>Email:</b></p>

        <input type="text" value="student@gmail.com">

        <br><br>

        <center>
            <button>View Profile</button>
        </center>

    </div>

</body>
</html>



