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
    </header>
  )
}
export default Header