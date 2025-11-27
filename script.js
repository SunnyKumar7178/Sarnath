
// Enhance navigation and form interactions
document.addEventListener('DOMContentLoaded', () => {
  console.log("Website loaded successfully.");

  const contactForm = document.querySelector('.contact-form');
  if (contactForm) {
    contactForm.addEventListener('submit', function (e) {
      e.preventDefault();
      alert('Thank you for contacting us! We will get back to you soon.');
      contactForm.reset();
    });
  }
});