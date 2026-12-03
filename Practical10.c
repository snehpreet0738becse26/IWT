<!DOCTYPE html>
<html>
<head>
    <title>Student Help Desk</title>

    <style>
        body {
            font-family: Arial;
            background-color: #f2f5f8;
            margin: 20px;
        }

        header {
            background-color: #34495e;
            color: white;
            padding: 15px;
            text-align: center;
        }

        nav {
            background-color: #dce6f1;
            padding: 12px;
        }

        nav a {
            margin: 15px;
            color: #223344;
        }

        a:focus, input:focus, textarea:focus {
            outline: 2px solid blue;
        }

        main {
            background-color: white;
            padding: 20px;
        }

        footer {
            background-color: #34495e;
            color: white;
            text-align: center;
            padding: 10px;
        }
    </style>
</head>

<body>

<header>
    <h1>Student Help Desk</h1>
    <p>Your Learning Support Centre</p>
</header>

<nav aria-label="Main Navigation">
    <a href="#home">Home</a>
    <a href="#services">Services</a>
    <a href="#contact">Contact</a>
</nav>

<main>

    <section id="home">
        <h2>Welcome Students!</h2>

        <img src="pg-mba-menu-pic.webp"
        alt="Students studying together"
        width="150">

        <p>
            This webpage provides useful information
            and support for students.
        </p>
    </section>

    <section id="services">
        <h2>Our Services</h2>

        <ul>
            <li>Study Material</li>
            <li>Library Information</li>
            <li>Academic Support</li>
            <li>Student Guidance</li>
        </ul>
    </section>

    <section id="contact">
        <h2>Contact Us</h2>

        <form>
            <label for="name">Student Name:</label>
            <input type="text" id="name" name="name">
            <br><br>

            <label for="email">Email:</label>
            <input type="email" id="email" name="email">
            <br><br>

            <label for="message">Your Message:</label>
            <br>
            <textarea id="message" name="message"
            rows="3" cols="25"></textarea>
            <br><br>

            <button type="submit">Send Message</button>
        </form>
    </section>

</main>

<footer>
    <p>Student Help Desk | All Rights Reserved</p>
</footer>

</body>
</html>




