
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
        <Route path="/projects" element={<Project />} />
      </Routes>
     
          
    </>
  )
}

export default App
