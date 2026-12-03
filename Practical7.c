<!DOCTYPE html>
<html>
<head>
    <title>Student Registration Form</title>
</head>
<body>

    <h2>Student Registration Form</h2>

    <form>

        Name:
        <input type="text" name="name"
        placeholder="Enter your name"
        required minlength="3" maxlength="25"
        pattern="[A-Za-z ]+">
        <br><br>

        Email:
        <input type="email" name="email"
        placeholder="Enter email" required>
        <br><br>

        Phone Number:
        <input type="tel" name="phone"
        placeholder="Enter 10 digit number"
        pattern="[0-9]{10}" required>
        <br><br>

        Age:
        <input type="number" name="age"
        min="17" max="28" required>
        <br><br>

        Password:
        <input type="password" name="password"
        minlength="6" maxlength="12" required>
        <br><br>

        Date of Birth:
        <input type="date" name="dob" required>
        <br><br>

        Gender:
        <input type="radio" name="gender" required> male
        <input type="radio" name="gender"> female
        <br><br>

        Course:
        <select name="course" required>
            <option value="">Select Course</option>
            <option>B.Tech CSE</option>
            <option>B.Tech IT</option>
            <option>B.Tech ECE</option>
            <option>BBA</option>
        </select>
        <br><br>

        <input type="submit" value="Register">
        <input type="reset" value="Reset">

    </form>

</body>
</html>

