# Phase 2: Design, Personal Portfolio

## Scope

- Frontend only, built with React and TypeScript.
- Purpose: learn React and TypeScript.
- Audience: potential clients. Goal: they see my work fast and contact me.
- Time budget: about 10.5 hours total.

## Pages and responsibilities

- **Home:** get a client to a project in about five seconds. Hero line on what I do, three featured project cards, a “See all my work” button.
- **Projects:** let a client scan all work and pick one. Grid of identical cards (screenshot, title, one-line result, small tag). Strongest project first. No filters while there are few projects.
- **Project Details:** tell one project’s story. Title and summary, main screenshot, problem, my solution, result, and a closing “Want something like this?” button to Contact. One template serves every project through a dynamic route.
- **About:** build trust. Short introduction, skills, how I work, and a contact button at the end.
- **Contact:** make it easy to act. Basic form with name, email and message, plus my email and social links. After sending, a clear thank-you message. No backend, so the form does not really send.
- **Not Found (404):** short message and a link back to Home. Shown only for wrong addresses.

## Navigation

- Menu on every page: Home, Projects, About, Contact. Contact is styled as a button.
- Project Details and 404 are not in the menu.
- Main flow: Home, then Projects, then Project Details, then Contact. About also ends at Contact.
- Logo always returns to Home. Project Details has a “Back to projects” link.
- On phones the menu folds into a hamburger icon.

## Visual direction (principles)

- Clean and minimal. The work is the star and the interface stays quiet.
- One accent color, one font family, plenty of white space.

## Layout rules (principles)

- One clear structure repeated on every page.
- Same spacing rhythm and alignment everywhere.
- Phone first, then scale up.

## UI patterns (principles)

- Build everything from a small set of reusable pieces: project card, button, section heading, navbar, footer.
- Same piece, same look, everywhere.

## Responsive behavior

- **Phone:** one column, hamburger menu, one card per row, full-width form.
- **Tablet:** two-column project grid, menu shown in full if it fits, more generous spacing.
- **Desktop:** three-column grid, menu always visible, contact form beside email and social links.
- All sizes: easy-to-tap buttons, readable text without zooming, no sideways scrolling.

## Implementation notes

- Each page and each reusable piece is a React component. Routing with React Router.
- Project data lives in a typed data file using a TypeScript interface.
- Build order: Home and Projects first, then Project Details, Contact, About, 404.

## Decided later

- Exact colors, fonts, sizes, grid values and spacing numbers.
