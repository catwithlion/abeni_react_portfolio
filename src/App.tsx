
import { Route, Routes } from 'react-router-dom'
import './App.css'
import Home from './components/Home.tsx'
import Header from './components/Header.tsx'
import Project from './components/Project.tsx'
function App() {
  return (
    <>
      <Header />
 <Routes>
        <Route path="/" element={<Home />} />
        <Route path="/projects" element={<Project />} />{/* why do we need projects in the path and project in the component name?
        what is their diffference?
        their difference */}
      </Routes>
     
          
    </>
  )
}

export default App
