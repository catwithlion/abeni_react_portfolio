import {Link} from 'react-router-dom'
import './Header.css'
function Header() {
  return (
    <header>
      <b>Abenezar</b>
      <nav>
        <Link to="/">Home</Link>
        <Link to="/projects">Projects</Link>
        <Link to="/about">About</Link>
        <Link to="/contact">Contact</Link>
      </nav>
      {/* add straight line under the header and make it full width of the page */}
      <hr />

    </header>
  )
}
export default Header