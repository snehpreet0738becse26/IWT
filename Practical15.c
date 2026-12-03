<!DOCTYPE html>
<html>
<head>
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Daily News Portal</title>

    <style>
        body {
            margin: 0;
            font-family: Arial;
            background-color: #f1f5f9;
        }

        header {
            background-color: darkblue;
            color: white;
            text-align: center;
            padding: 2vh 3vw;
        }

        h1 {
            font-size: 2rem;
        }

        nav {
            background-color: black;
            padding: 1rem;
            text-align: center;
        }

        nav a {
            color: white;
            text-decoration: none;
            margin: 2vw;
        }

        .container {
            display: flex;
            justify-content: center;
            flex-wrap: wrap;
            gap: 2vw;
            padding: 3vh 3vw;
        }

        .news {
            background-color: white;
            width: 28%;
            min-width: 200px;
            padding: 1.5rem;
            border-radius: 10px;
        }

        .news h2 {
            color: darkblue;
            font-size: 1.3rem;
        }

        .news p {
            line-height: 1.5;
        }

        
        @media (max-width: 768px) {
            .news {
                width: 40%;
            }

            h1 {
                font-size: 1.5rem;
            }
        }

        
        @media (max-width: 480px) {
            .news {
                width: 90%;
            }

            h1 {
                font-size: 1.2rem;
            }

            nav a {
                margin: 1vw;
                font-size: 0.8rem;
            }
        }
    </style>
</head>

<body>

    <header>
        <h1>Daily News Portal</h1>
        <p>Your Daily Dose of Information</p>
    </header>

    <nav>
        <a href="#">Home</a>
        <a href="#">Sports</a>
        <a href="#">Technology</a>
        <a href="#">Education</a>
    </nav>

    <div class="container">

        <div class="news">
            <h2>Sports News</h2>
            <p>Get the latest updates about cricket, football and other sports.</p>
        </div>

        <div class="news">
            <h2>Technology News</h2>
            <p>Read about new inventions, gadgets and modern technology.</p>
        </div>

        <div class="news">
            <h2>Education News</h2>
            <p>Stay updated with college admissions, exams and results.</p>
        </div>

    </div>

</body>
</html>


