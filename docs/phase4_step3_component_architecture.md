# Component Architecture — Abeni React Portfolio

**Status:** Draft — pending final architectural approval  
**Purpose:** Define reusable UI elements and shared visual rules derived from the portfolio prototype.

## 1. Architectural Findings

| Area | Finding |
|---|---|
| Page layout | Consistent across pages |
| Header / navigation | Shared across all pages |
| Footer | Used on selected pages |
| Theme | Global |
| Colors, typography, spacing | Centralized and consistent |
| Responsive design | Desktop, tablet and mobile |
| Cards | Similar structure, mixed content, same appearance and interaction |
| Section headings and icons | Shared patterns |
| Hero | Home-page-specific |
| Sections and images | Mix of shared and page-specific patterns |
| Content | Mixed sources |

## 2. Component Categories

### Global layout components
- **Navbar:** Shared navigation, present on every page.
- **Footer:** Shared footer, included where required.
- **AppLayout:** Composes the common page shell.
- **PageContainer:** Provides consistent content width and alignment.

### Shared UI components
- **Button:** Reusable action and navigation button with variants.
- **Card:** Shared visual foundation for card-based elements.
- **SectionHeading:** Consistent section heading structure.
- **Icon:** Consistent icon presentation.
- **Image:** Reusable image presentation where patterns align.

### Feature components
- **HomeHero:** Home-page introduction and its supporting elements.
- **ProjectCard:** Displays project information.
- **SkillCard:** Displays a skill or capability.
- **SocialLinks:** Displays professional and social links.
- **ContactForm:** Collects visitor contact messages.

The final inventory and specialized card types must be checked against the actual mockups.

## 3. Component Composition

```text
Application
├── AppLayout
│   ├── Navbar
│   ├── Page Content
│   └── Footer (where required)
│
├── Pages
│   ├── HomePage
│   │   └── HomeHero
│   ├── ProjectsPage
│   │   └── ProjectCard
│   ├── AboutPage
│   ├── ServicesPage
│   ├── TeamPage
│   ├── ProjectDetailsPage
│   └── ContactPage
│       └── ContactForm
│
├── Feature Components
│   ├── SkillCard
│   └── SocialLinks
│
└── Shared UI
    ├── Button
    ├── Card
    ├── SectionHeading
    ├── Icon
    └── Image
```

This is a conceptual composition map; exact page-to-component relationships will be validated against the prototype.

## 4. Shared Design System

Centralize and reuse:

- **Colors:** Primary, secondary, background, text, border and accent colors.
- **Typography:** Font families, heading hierarchy, weights and line heights.
- **Spacing:** Consistent padding, gaps, margins and section spacing.
- **Responsive rules:** Desktop, tablet and mobile layouts.

Components should follow these shared rules rather than introducing unrelated styling values.

## 5. Reusability Principles

1. Give every component a clear responsibility.
2. Reuse components when their structure and behavior meaningfully align.
3. Use props for controlled visual and content variations.
4. Use specialized components when structures or responsibilities differ.
5. Prefer composition over duplicated markup.
6. Keep presentation separate from page-level and data-source responsibilities.
7. Preserve the prototype's intended visual appearance.

## 6. Proposed Technology

| Area | Direction |
|---|---|
| Framework | React |
| Language | TypeScript |
| Styling | Tailwind CSS (to be confirmed against the original project specification) |
| Build tool | Vite |
| Content | Mixed sources |
| Future direction | Backend integration |
| Dependencies | Minimal |

Components should receive content through clear interfaces so that future backend integration does not require rewriting their presentation.

## 7. Proposed Folder Structure

```text
src/
├── components/
│   ├── layout/
│   │   ├── Navbar.tsx
│   │   ├── Footer.tsx
│   │   ├── AppLayout.tsx
│   │   └── PageContainer.tsx
│   ├── ui/
│   │   ├── Button.tsx
│   │   ├── Card.tsx
│   │   ├── SectionHeading.tsx
│   │   └── Icon.tsx
│   └── features/
│       ├── HomeHero.tsx
│       ├── ProjectCard.tsx
│       ├── SkillCard.tsx
│       ├── SocialLinks.tsx
│       └── ContactForm.tsx
├── pages/
├── data/
├── styles/
├── App.tsx
└── main.tsx
```

Create files only after their component responsibilities have been validated.

## 8. Remaining Decisions

- Confirm the Tailwind and custom CSS strategy.
- Inspect each mockup and finalize the component inventory.
- Determine specialized card structures.
- Verify navigation behavior and footer inclusion per page.
- Define content organization and the future backend boundary.
- Confirm responsive breakpoints from the prototype.

## 9. Implementation Readiness

The architecture is ready for implementation when the mockups have been inspected, component responsibilities and relationships are agreed, shared design rules are defined, and outstanding decisions are resolved.

**Architectural objective:** Build the right reusable components—not the maximum number of components—while keeping the portfolio consistent, maintainable and extensible.
