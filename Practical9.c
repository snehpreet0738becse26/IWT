<!DOCTYPE html>
<html>
<head>
    <title>Chitkara University Student Portal</title>
</head>
<body>

    <header>
        <h1>Chitkara University</h1>
        <p>Welcome to the Student Portal!</p>
    </header>

    <nav>
        <a href="#home">Home</a> |
        <a href="#courses">Courses</a> |
        <a href="#feedback">Feedback</a>
    </nav>

    <hr>

    <section id="home">
        <h2>Student Dashboard</h2>
        <p>Welcome to Chitkara University Student Portal.</p>

        <button onclick="alert('Welcome to Chitkara University!')">
            Login
        </button>
    </section>

    <section id="courses">
        <h2>Available Courses</h2>
        <ul>
            <li>B.Tech CSE</li>
            <li>MBA</li>
            <li>BBA</li>
        </ul>
    </section>

    <section id="feedback">
        <h2>Student Feedback</h2>

        <form onsubmit="alert('Feedback submitted!'); return false;">

            Name:
            <input type="text" required>
            <br><br>

            Email:
            <input type="email" required>
            <br><br>

            Feedback:
            <textarea required></textarea>
            <br><br>

            <button type="submit">Submit Feedback</button>

        </form>
    </section>

    <footer>
        <hr>
        <p>© 2026 Chitkara University. All Rights Reserved.</p>
    </footer>

</body>
</html>


