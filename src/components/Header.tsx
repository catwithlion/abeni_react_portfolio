import {Link} from 'react-router-dom'
import './Header.css'
import { useState } from 'react'
//how to understand TS in this context and what is the difeference between TS and JS in this context?
//almost appeare to be same in header.tsx.
function Header() {
  const [light, setLight] = useState(false)

function toggleTheme() {
  setLight(!light)
  document.documentElement.dataset.theme = light ? 'dark' : 'light'
}
  return (
    <header>
      {/* make the name clickable and link to home page */}
      {/* how to cascade this logo container specifically ,how can the css revoke it?shall I attribute className to the container and then style it in css? */}

      <Link className="logocontainer" to="/">
        <h3>Abeni</h3>
        {/* add image to the header */}
        <img src="/src/assets/abeni_image.png" alt="Logo" />
      </Link>
      <nav>
        <button onClick={toggleTheme}>
  {light ? 'Dark' : 'Light'}
</button>
        <Link to="/">Home</Link>
        <Link to="/projects">Projects</Link>
        <Link to="/about">About</Link>
        <Link to="/contact">Contact</Link>
      </nav>
    </header>
  )
}
export default Header