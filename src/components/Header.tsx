import {Link} from 'react-router-dom'
function Header() {
  return (
    <header>
      <b>Abenezar</b>
      <Link to="/">Home</Link>
<Link to="/projects">Projects</Link>
<Link to="/about">About</Link>
<Link to="/contact">Contact</Link>

    </header>
  )
}
export default Header